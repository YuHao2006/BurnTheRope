/* The monochrome raster's profiles grow upward and its sorted turns grow downward. */

static Bool
New_Profile( RAS_ARGS TStates direction, Bool overshoot )
{
  PProfile profile = ras.cProfile;
  unsigned flags = ras.dropOutControl;

  if ( !ras.fProfile )
  {
    profile = (PProfile)ras.top;
    ras.cProfile = ras.fProfile = profile;
    ras.top += AlignProfileSize;
  }
  if ( ras.top >= ras.maxBuff )
  {
    ras.error = Raster_Err_Overflow;
    return FAILURE;
  }

  if ( direction == Ascending_State )
    flags |= Flow_Up | ( overshoot ? Overshoot_Bottom : 0 );
  else if ( direction == Descending_State && overshoot )
    flags |= Overshoot_Top;

  profile->link = NULL;
  profile->offset = ras.top;
  profile->flags = flags;
  profile->height = 0;
  profile->start = 0;
  profile->next = NULL;
  if ( direction != Ascending_State && direction != Descending_State )
  {
    ras.error = Raster_Err_Invalid;
    return FAILURE;
  }

  if ( !ras.gProfile )
    ras.gProfile = profile;
  ras.state = direction;
  ras.fresh = TRUE;
  ras.joint = FALSE;
  return SUCCESS;
}

static Bool
End_Profile( RAS_ARGS Bool overshoot )
{
  PProfile profile = ras.cProfile;
  PLong top = ras.top;
  Long height = (Long)( top - profile->offset );

  if ( height < 0 )
  {
    ras.error = Raster_Err_Neg_Height;
    return FAILURE;
  }
  if ( height )
  {
    PProfile next = (PProfile)top;
    top += AlignProfileSize;
    profile->height = height;
    if ( overshoot )
      profile->flags |= profile->flags & Flow_Up ? Overshoot_Top : Overshoot_Bottom;
    ras.cProfile = next;
    ras.top = top;
    next->height = 0;
    next->offset = top;
    profile->next = next;
    ras.num_Profs++;
  }

  if ( top >= ras.maxBuff )
  {
    ras.error = Raster_Err_Overflow;
    return FAILURE;
  }
  ras.joint = FALSE;
  return SUCCESS;
}

static Bool
Insert_Y_Turn( RAS_ARGS Int y )
{
  PLong first = ras.sizeBuff - ras.numTurns;
  PLong position = ras.sizeBuff;

  if ( ras.numTurns > 16 && y < position[-16] )
  {
    PLong low = first;
    position -= 16;
    while ( low < position )
    {
      PLong middle = low + ( position - low ) / 2;
      if ( y < *middle )
        position = middle;
      else
        low = middle + 1;
    }
  }
  else
    while ( position != first && y < position[-1] )
      --position;
  if ( position != first && y == position[-1] )
    return SUCCESS;

  --ras.maxBuff;
  if ( ras.maxBuff <= ras.top )
  {
    /* The failed insertion still shifts entries inside the occupied range. */
    if ( position != first )
    {
      FT_MEM_MOVE( first, first + 1, ( position - first - 1 ) * sizeof ( *first ) );
      position[-1] = y;
    }
    ras.error = Raster_Err_Overflow;
    return FAILURE;
  }

  if ( position != first )
    FT_MEM_MOVE( first - 1, first, ( position - first ) * sizeof ( *first ) );
  position[-1] = y;
  ras.numTurns++;
  return SUCCESS;
}

/* Start with the sorted prefix and splice only profiles that crossed a neighbor. */
static void
Sort( PProfileList list )
{
  PProfile tail = NULL;
  PProfile profile = *list;

  while ( profile )
  {
    PProfile next = profile->link;
    profile->X = *profile->offset;
    profile->offset += profile->flags & Flow_Up ? 1 : -1;
    profile->height--;

    if ( tail && profile->X < tail->X )
    {
      PProfile* position = list;
      while ( ( *position )->X <= profile->X )
        position = &( *position )->link;

      tail->link = next;
      profile->link = *position;
      *position = profile;
    }
    else
      tail = profile;
    profile = next;
  }
}

static void
Retire_Profiles( PProfileList list )
{
  PProfile profile;

  while ( ( profile = *list ) != NULL )
  {
    if ( profile->height == 0 )
      *list = profile->link;
    else
      list = &profile->link;
  }
}
