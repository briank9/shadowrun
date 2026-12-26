// STATUS: MATCH
// DOES: [Menus] Runs the menus for one frame: starts the menu system on first use and turns the controller buttons of the players into menu input.
// NAME: sr::srApplication::UpdateMenus
struct IRef;
long __stdcall Obj_QueryInterfaceAddRef(IRef**, IRef**);    // 0xba47f8
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char*);
struct Viewport { int rect[4]; char pad[0x50 - 16]; };
struct Rasterizer {
    char pad[0x10];
    Viewport* views;
    char pad14[0x28 - 0x14];
    int index;
};
struct Display { int pad; IRef* ref; char pad8[0x34 - 8]; int settings; };
extern Display* g_display;                      // 0x193de70
extern Rasterizer* g_rasterizer;                // 0x1279898
extern int g_window;                            // 0x193da68
extern bool g_skipInit;                         // 0x1942c0c
extern int g_lastUser, g_lastState;             // 0x109ac44, 0x109ac48
void App_Init(void*, int, IRef*, int*, Viewport*);  // 0x41fd30
void __stdcall Global_ConditionalUpdate(int);   // 0xba4ad6

struct Scene { char pad[0x54]; int id; };
struct Menu {
    char pad[0xc];
    IRef** ref;
    char pad10[0x5c - 0x10];
    bool hasInput;
    bool enabled;
    char pad5e[0x64 - 0x5e];
    Scene* pending;
    Scene* active;
    int pad6c;
    Scene* dialog;
    bool AllowsSingleUser() const { Scene* p = dialog; return !p || p->id != 0x3a; }
    void Update();                              // 0x423320
    void UpdateChildStateAndSync();             // 0x410370
};
extern Menu* g_menu;                            // 0x11b63d8
extern Scene* g_scene;                          // 0x11e1acc
extern bool g_syncing;                          // 0x11b63e8
struct Slot { int value; Slot(int i) : value(i) {} };
int Shell_LoadSceneWithTransition(int, Slot, bool); // 0x420630
bool Menu_HandleInputMessage(int, int, int);    // 0x419200

struct Session735150 { void Update(); };              // 0x735150
extern Session735150* g_session;                      // 0x194352c
struct Timer { unsigned GetValue(); };         // 0x731870
extern Timer* g_timer;                          // 0x1943528
extern unsigned g_threshold;                    // 0x1942e40
struct Input {
    char pad[0x278];
    bool blocked;
    char pad279[0x2d0 - 0x279];
    unsigned controller;
};
extern Input* g_input;                          // 0x1279fd8

struct Button {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int State();
};
struct Game {
    char pad[0x1a0];
    bool wasBlocked;
    char pad1a1[0x1d4 - 0x1a1];
    float remaining;
    bool idle;
    bool resume;
    char pad1da[0x4f0 - 0x1da];
    Button* buttons[22][4];
    bool enabled;
    void FrameUpdate();
};

// FUNCTION: 00712220
void Game::FrameUpdate()
{
    if (!g_skipInit) {
        IRef* ref;
        Obj_QueryInterfaceAddRef(g_menu->ref, &ref);
        if (!ref) {
            ref = g_display->ref;
            if (!ref) return;
            Viewport* view = &g_rasterizer->views[g_rasterizer->index];
            App_Init(GetModuleHandleA(0), g_window, ref, &g_display->settings, view);
            g_lastUser = -1;
            g_lastState = 7;
        }
    }

    g_menu->Update();
    if (g_session) g_session->Update();
    Global_ConditionalUpdate(1);
    if (!enabled) return;

    Input* input = g_input;
    if (!input->blocked && wasBlocked) {
        g_syncing = true;
        if (enabled) g_menu->UpdateChildStateAndSync();
        g_syncing = false;
    }
    wasBlocked = input->blocked;

    Scene* current = g_menu->active;
    unsigned mask;
    if (input->blocked) {
        mask = 0;
    } else if (g_menu->AllowsSingleUser() && input->controller < 4) {
        mask = 1 << input->controller;
        if (current == g_scene && !g_menu->pending) {
            Shell_LoadSceneWithTransition(input->controller, Slot(4), true);
            return;
        }
    } else {
        mask = 0xff;
    }

    for (int i = 0; i < 4; ++i) {
        if (!(mask & (1 << i))) continue;

        // Each navigation direction has three input bindings per controller.
        bool up = buttons[0][i]->State() == 2 ||
                  buttons[4][i]->State() == 2 ||
                  buttons[8][i]->State() == 2;
        bool down = buttons[1][i]->State() == 2 ||
                    buttons[5][i]->State() == 2 ||
                    buttons[9][i]->State() == 2;
        bool left = buttons[2][i]->State() == 2 ||
                    buttons[6][i]->State() == 2 ||
                    buttons[10][i]->State() == 2;
        bool right = buttons[3][i]->State() == 2 ||
                     buttons[7][i]->State() == 2 ||
                     buttons[11][i]->State() == 2;
        bool a = buttons[12][i]->State() == 2;
        bool b = buttons[13][i]->State() == 2;
        bool x = buttons[14][i]->State() == 2;
        bool y = buttons[15][i]->State() == 2;
        bool rb = buttons[18][i]->State() == 2;
        bool lb = buttons[19][i]->State() == 2;
        bool lt = buttons[20][i]->State() == 2;
        bool rt = buttons[21][i]->State() == 2;
        bool start = buttons[17][i]->State() == 2;
        bool back = buttons[16][i]->State() == 2;
        bool startUp = buttons[17][i]->State() == 1;
        bool backUp = buttons[16][i]->State() == 1;

        // Navigation alone leaves the idle timer untouched.
        bool active = g_menu->hasInput || backUp || startUp ||
                      rb || lb || lt || rt ||
                      a || b || x || y;
        bool allow = !idle;
        g_menu->enabled = allow != 0;
        g_menu->hasInput = false;
        if (active) {
            if (idle) {
                if (g_timer->GetValue() >= g_threshold)
                    resume = true;
            } else {
                remaining = 30.0f;
            }
        }

        if (!allow) continue;
        if (up) Menu_HandleInputMessage(0x5810, 1, i);
        else if (down) Menu_HandleInputMessage(0x5811, 1, i);
        if (left) Menu_HandleInputMessage(0x5812, 1, i);
        else if (right) Menu_HandleInputMessage(0x5813, 1, i);
        if (a) Menu_HandleInputMessage(0x5800, 1, i);
        if (b) Menu_HandleInputMessage(0x5801, 1, i);
        if (x) Menu_HandleInputMessage(0x5802, 1, i);
        if (y) Menu_HandleInputMessage(0x5803, 1, i);
        if (rb) Menu_HandleInputMessage(0x5805, 1, i);
        if (lb) Menu_HandleInputMessage(0x5804, 1, i);
        if (back) Menu_HandleInputMessage(0x5815, 1, i);
        if (backUp) Menu_HandleInputMessage(0x5815, 2, i);
        if (start) Menu_HandleInputMessage(0x5814, 1, i);
        if (startUp) Menu_HandleInputMessage(0x5814, 2, i);
        if (lt) Menu_HandleInputMessage(0x5806, 1, i);
        if (rt) Menu_HandleInputMessage(0x5807, 1, i);
    }
}
