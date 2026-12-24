// STATUS: MATCH
// DOES: [Menus] Goes on with the chosen entry of the main menu after the player answered a message box.
// NAME: CSRMainMenu::OnMessageBoxReturn
struct Tag { int v; Tag(int x) : v(x) {} };
int Shell_NavigateScreen(int scene, Tag tag, bool flag);
int Shell_ShowScene(int scene, Tag tag, bool flag);
void Net_Start(int host);
extern char g_6405, g_6406, g_63ed, g_63ee, g_63e9, g_63ea;
extern __int64 g_ea08;

struct CSRNullScreen {
    char pad[0x2c];
    int scene;
    int vf0C(int* msg, int* handled);
};

struct CSRMainMenu : CSRNullScreen {
    char pad30[0x70 - 0x30];
    int state;
    int vf0C(int* msg, int* handled);
};

inline void StartDefault() {
    g_63ea = 1;
    g_ea08 = 0;
    Net_Start(0);
}

// FUNCTION: 00429190
int CSRMainMenu::vf0C(int* msg, int* handled) {
    int st = state;
    if (*msg == 2) {
        switch (st) {
        case 3: // Solo match
            g_6406 = 1;
            g_63ed = 1;
            g_63ee = 1;
            g_63e9 = 1;
            Net_Start(1);
            break;
        case 2: // Public match
            g_6405 = 1;
            g_63ed = 0;
            g_63ee = 0;
            Shell_ShowScene(scene, Tag(4), true);
            break;
        case 1: // Private match
            g_6406 = 1;
            g_63ed = 1;
            g_63ee = 1;
            Shell_NavigateScreen(scene, Tag(4), true);
            break;
        }
        *handled = 1;
    } else {
        if (st != 0) {
            g_6406 = 1;
            g_63e9 = 1;
            switch (st) {
            case 4:
                g_63ed = 1;
                g_63ee = 1;
                Net_Start(1);
                break;
            // Separate arms retain the state 5 comparison before the shared call.
            case 5:
                StartDefault();
                break;
            default:
                StartDefault();
                break;
            }
        }
        if (!*handled) return CSRNullScreen::vf0C(msg, handled);
    }
    return 0;
}
