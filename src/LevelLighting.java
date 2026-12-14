package local.burntherope.revived;

import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.LightingColorFilter;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.RectF;
import android.os.Build;

final class LevelLighting {
    private final Canvas lights;
    private final Paint add = new Paint(Paint.FILTER_BITMAP_FLAG);
    private final Paint multiply = new Paint(Paint.FILTER_BITMAP_FLAG);
    private final Paint multiplyEdges;
    private final Matrix lightTransform = new Matrix();
    private final float[] lightMatrix = {1, 0, 0, 0, 1, 0, 0, 0, 1};
    private final RectF stage;
    private final float scale;
    private int textureWidth, textureHeight;
    private float halfWidth, halfHeight;
    private float[] previous = new float[0];
    private int cachedCoordinates = -1;

    LevelLighting(float[] style) {
        int width = (int) style[0], height = (int) style[1];
        // The GLES viewport sits inside a larger black texture. Filtering at
        // its edges includes black texels outside the viewport.
        Bitmap buffer = Bitmap.createBitmap(width + 2, height + 2, Bitmap.Config.ARGB_8888);
        buffer.eraseColor(Color.BLACK);
        lights = new Canvas(buffer);
        lights.clipRect(1, 1, width + 1, height + 1);
        stage = new RectF(0, 0, width * 2, height * 2);
        scale = style[2];
        add.setColorFilter(new LightingColorFilter((int) style[3], 0));
        add.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.ADD));
        boolean preciseEdges = Build.VERSION.SDK_INT >= Build.VERSION_CODES.S;
        BitmapShader.TileMode tileMode = preciseEdges ? BitmapShader.TileMode.REPEAT : BitmapShader.TileMode.CLAMP;
        BitmapShader mask = new BitmapShader(buffer, tileMode, tileMode);
        Matrix maskTransform = new Matrix();
        maskTransform.setScale(2, 2);
        maskTransform.postTranslate(-2, -2);
        mask.setLocalMatrix(maskTransform);
        multiply.setShader(mask);
        multiply.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.MULTIPLY));
        if (preciseEdges) {
            // Software Canvas filters DECAL with more precision across the black padding.
            BitmapShader edgeMask = new BitmapShader(buffer, BitmapShader.TileMode.DECAL, BitmapShader.TileMode.DECAL);
            edgeMask.setLocalMatrix(maskTransform);
            multiplyEdges = new Paint(multiply);
            multiplyEdges.setShader(edgeMask);
        } else multiplyEdges = null;
    }

    void setTexture(Bitmap texture, int pixelScale, BitmapShader atlas) {
        int width = texture.getWidth() / pixelScale, height = texture.getHeight() / pixelScale;
        textureWidth = width * pixelScale;
        textureHeight = height * pixelScale;
        halfWidth = width * scale * 0.5f;
        halfHeight = height * scale * 0.5f;
        lightMatrix[Matrix.MSCALE_X] = lightMatrix[Matrix.MSCALE_Y] = scale / pixelScale;
        add.setShader(atlas);
        cachedCoordinates = -1;
    }

    void draw(Canvas canvas, float[] data, int first, int count) {
        int coordinates = count * NativeLevel.FLAME;
        if (!matches(data, first, coordinates)) {
            rebuild(data, first, coordinates);
            if (coordinates > previous.length) previous = new float[coordinates];
            System.arraycopy(data, first, previous, 0, coordinates);
            cachedCoordinates = coordinates;
        }
        if (multiplyEdges == null || canvas.isHardwareAccelerated()) {
            canvas.drawRect(stage, multiply);
            return;
        }
        // The filter reaches the black padding within one logical unit of the stage edge.
        float right = stage.right - 1, bottom = stage.bottom - 1;
        canvas.drawRect(1, 1, right, bottom, multiply);
        canvas.drawRect(0, 0, stage.right, 1, multiplyEdges);
        canvas.drawRect(0, bottom, stage.right, stage.bottom, multiplyEdges);
        canvas.drawRect(0, 1, 1, bottom, multiplyEdges);
        canvas.drawRect(right, 1, stage.right, bottom, multiplyEdges);
    }

    private boolean matches(float[] data, int first, int coordinates) {
        if (coordinates != cachedCoordinates) return false;
        for (int i = 0; i < coordinates; ++i)
            if (previous[i] != data[first + i]) return false;
        return true;
    }

    private void rebuild(float[] data, int first, int coordinates) {
        lights.drawColor(Color.BLACK, PorterDuff.Mode.SRC);
        for (int i = first, end = first + coordinates; i < end; i += NativeLevel.FLAME) {
            float x = data[i] * 0.5f, y = data[i + 1] * 0.5f;
            lightMatrix[Matrix.MTRANS_X] = (x - halfWidth) + 1;
            lightMatrix[Matrix.MTRANS_Y] = (y - halfHeight) + 1;
            lightTransform.setValues(lightMatrix);
            // This Canvas belongs only to the lighting buffer. Each light supplies its complete transform.
            lights.setMatrix(lightTransform);
            lights.drawRect(0, 0, textureWidth, textureHeight, add);
        }
    }
}
