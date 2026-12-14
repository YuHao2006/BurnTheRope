package local.burntherope.revived;

import android.content.Context;
import android.util.Log;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;
import java.util.MissingResourceException;

final class GameText {
    private static final String[] KEYS = {
        "PAUSE_CONTINUE", "PAUSE_RESET", "WIN_MENU", "WIN_REPLAY", "WIN_NEXT", "WIN_PREVIOUS", "WIN_BUY_NEXT",
        "LEVEL_PURCAHSE_CONFIRM", "LEVEL_PURCAHSE_FAIL", "DISMISS",
        "ONE_TWENTY", "MAIN_YES", "MAIN_NO",
        "UNLOCK_FLAME_1", "UNLOCK_FLAME_3",
        "PRIVACY_POLICY_URL",
        "BONUS_ROUND", "BONUS_ROUND_BUGS", "BONUS_ROUND_TEXT", "BONUS_ROUND_TIME",
        "BONUS_TOTAL", "END_TEXT", "POTD_RATEGAME_FAIL",
        "TUTORIAL_FIRST_1", "TUTORIAL_FIRST_2", "TUTORIAL_FIRST_2_IPAD", "TUTORIAL_ANT_1", "TUTORIAL_ROPE", "TUTORIAL_BEETLE",
        "TUTORIAL_SPIDER", "TUTORIAL_FIREBUG", "TUTORIAL_ELECTRIC_BUG", "TUTORIAL_WATERBUG",
        "TUTORIAL_FLAME_UPSIDEDOWN", "TUTORIAL_ANT_2", "TUTORIAL_SPEED", "TUTORIAL_SPEED_IPAD"
    };

    private final Map<String, String> labels = new HashMap<>();

    GameText(Context context) {
        try {
            String[] translated = NativeMenuView.loadLocalizedText(context.getAssets(), language(context), KEYS);
            for (int i = 0; i < KEYS.length; i++) {
                if (translated[i] != null && !translated[i].isEmpty()) labels.put(KEYS[i], translated[i]);
            }
        } catch (LinkageError | IllegalStateException error) {
            Log.w("BurnTheRope", "Cannot load original menu text", error);
        }
    }

    String get(String key, String fallback) { return labels.getOrDefault(key, fallback); }

    static final class SettingsLabels {
        final String mode, drag, tilt, unavailable;

        SettingsLabels(String mode, String drag, String tilt, String unavailable) {
            this.mode = mode;
            this.drag = drag;
            this.tilt = tilt;
            this.unavailable = unavailable;
        }
    }

    static SettingsLabels settingsLabels(Context context) {
        switch (language(context)) {
            case "fre": case "fra": return new SettingsLabels("Commandes", "Glisser", "Incliner", "Impossible de charger les paramètres.");
            case "ger": case "deu": return new SettingsLabels("Steuerung", "Ziehen", "Neigen", "Die Einstellungen konnten nicht geladen werden.");
            case "ita": return new SettingsLabels("Comandi", "Trascina", "Inclina", "Impossibile caricare le impostazioni.");
            case "spa": return new SettingsLabels("Controles", "Arrastrar", "Inclinar", "No se pudieron cargar los ajustes.");
            case "zho": return new SettingsLabels("操作模式", "触屏拖动", "旋转手机", "无法加载设置。");
            case "kor": return new SettingsLabels("조작 방식", "터치 드래그", "기기 기울이기", "설정을 불러올 수 없습니다.");
            default: return new SettingsLabels("Controls", "Touch drag", "Tilt device", "Could not load settings.");
        }
    }

    static final class SystemLabels {
        final String resume, exit, exitPrompt, yes, no;

        SystemLabels(String resume, String exit, String exitPrompt, String yes, String no) {
            this.resume = resume;
            this.exit = exit;
            this.exitPrompt = exitPrompt;
            this.yes = yes;
            this.no = no;
        }
    }

    static SystemLabels systemLabels(Context context) {
        switch (language(context)) {
            case "fre": case "fra":
                return new SystemLabels("Continuer", "Quitter", "Voulez-vous vraiment quitter?", "Oui", "Non");
            case "ger": case "deu":
                return new SystemLabels("Weiter", "Beenden", "Möchtest Du das Spiel wirklich beenden?", "Ja", "Nein");
            case "ita":
                return new SystemLabels("Continua", "Esci", "Desideri abbandonare il gioco?", "Si", "No");
            case "spa":
                return new SystemLabels("Continuar", "Salir", "¿Seguro que deseas salir del juego?", "Si", "No");
            case "zho":
                return new SystemLabels("重新开始", "退出", "你确定要退出吗？", "是", "否");
            case "kor":
                return new SystemLabels("계속하기", "나가기", "정말로 나가시겠습니까?", "예", "아니요");
            default:
                return new SystemLabels("Resume", "Exit", "Are you sure you want to exit?", "Yes", "No");
        }
    }

    static String language(Context context) {
        Locale locale = context.getResources().getConfiguration().locale;
        try {
            return locale == null ? "eng" : locale.getISO3Language();
        } catch (MissingResourceException ignored) {
            return "eng";
        }
    }
}
