// STATUS: MATCH
// DOES: [Menus] Opens the screen that fits the state of the network session: search for a match, connection screen, list of matches, party or lobby.
// NAME: CXUISceneManager::FollowSessionState
struct Fade { int v; Fade(int x) : v(x) {} };

struct UserId { void f452c70(); };
struct SceneMgr { char pad[0x64]; int f64; int f68; };
struct NetObj { bool f40f8e0(); };
struct Sys20f0 { void f42c620(); };

extern char g_63de;          // 11b63de
extern SceneMgr* g_63d8;     // 11b63d8
extern int g_4a44;           // 11e4a44
extern int g_82a0;           // 11e82a0
extern int g_52e8;           // 11e52e8
extern UserId* g_7c20;       // 11e7c20
extern int g_cur;            // 109ac50
extern int g_prev;           // 109ac4c
extern int g_ac54;           // 109ac54
extern char g_63ed;          // 11b63ed
extern char g_63ee;          // 11b63ee
extern char g_63ea;          // 11b63ea
extern char g_63e9;          // 11b63e9
extern char g_63dd;          // 11b63dd
extern char g_1628;          // 1101628
extern char g_4610;          // 11e4610
extern int g_e588;           // 193e588
extern char g_f324;          // 193f324
extern UserId* g_2f58;       // 11e2f58
extern NetObj g_e520;        // 193e520
extern Sys20f0* g_20f0;      // 11e20f0

int Shell_BeginScreenTransition(Fade, Fade, bool);   // 421910
int Scene_PlayTransitionB(Fade, Fade, bool);         // 420cb0
int Shell_LoadScreenTransition(Fade, Fade, bool);    // 420e50
int Scene_BeginTransition(Fade, Fade, bool);         // 420ff0
int UIShell_EnterScreen(Fade, Fade, bool);           // 421670
int Shell_SwitchScreenTransition(Fade, Fade, bool);  // 421c50
int Scene_PlayTransition(Fade, Fade, bool);          // 4207d0
void Wrap_ErrCode1(int);                             // 712a60
void Audio_Lock();                                   // 631550
void Audio_Unlock();                                 // 631560

struct AudioLock {
    AudioLock() { Audio_Lock(); }
    ~AudioLock() { Audio_Unlock(); }
};

struct Frame {
    char pad[0x68];
    UserId* f68;
    bool RenderFrameCheck();     // 414350
    void GameState_Update();     // 421e70
    void f414640();
    void f414590();
    void Update();
};

// FUNCTION: 00421f30
void Frame::Update()
{
    if (g_63de) {
        SceneMgr* m = g_63d8;
        int v68 = m->f68;
        if (v68) {
            int v64 = m->f64;
            if (!(g_4a44 == v64 && v64 != 0) && ((g_82a0 != v68 && g_52e8 != v64) || v64 == 0))
                Shell_BeginScreenTransition(Fade(4), Fade(4), 1);
        }
    }
    if (RenderFrameCheck()) {
        if (f68 == g_7c20)
            return;
        Scene_PlayTransitionB(Fade(4), Fade(4), 1);
        return;
    }
    if (g_cur == g_prev && g_63ee == g_63ed)
        return;
    if (g_63ea) {
        GameState_Update();
        g_prev = g_cur;
        g_63ed = g_63ee;
        return;
    }
    bool b = false;
    if (g_1628)
        b = true;
    switch (g_cur) {
    case 2: {
        Audio_Lock();
        bool r = g_e520.f40f8e0();
        Audio_Unlock();
        f414640();
        if (!g_63ed && !r) {
            if (!g_63dd) {
                g_4610 = 1;
                UIShell_EnterScreen(Fade(4), Fade(4), 1);
            } else {
                Shell_SwitchScreenTransition(Fade(4), Fade(4), 1);
            }
        } else {
            Scene_PlayTransition(Fade(4), Fade(4), 1);
            g_20f0->f42c620();
            if (g_63e9)
                f414590();
        }
        break;
    }
    case 3:
        if (g_ac54 == 0 && b) {
            g_4610 = 1;
            UIShell_EnterScreen(Fade(4), Fade(4), 1);
        } else {
            Scene_PlayTransitionB(Fade(4), Fade(4), 1);
        }
        break;
    case 4:
        if (g_prev == 3) {
            if (!g_63ed && !g_63e9)
                break;
            if (b)
                break;
            if (g_7c20 == 0)
                Scene_PlayTransitionB(Fade(4), Fade(4), 1);
            g_7c20->f452c70();
        } else if (g_63e9) {
            Wrap_ErrCode1(0);
        } else if (g_63ed) {
            AudioLock lock;
            if ((g_e588 != 0 && g_f324 == 0) || (f68 != 0 && f68 == g_2f58)) {
                switch (g_ac54) {
                case 0: Shell_LoadScreenTransition(Fade(4), Fade(4), 1); break;
                case 1: Scene_BeginTransition(Fade(4), Fade(4), 1); break;
                case 2: Wrap_ErrCode1(2); break;
                }
            } else {
                Wrap_ErrCode1(2);
            }
        } else if (b) {
            UIShell_EnterScreen(Fade(4), Fade(4), 1);
        } else {
            Wrap_ErrCode1(1);
        }
        break;
    }
    g_prev = g_cur;
    g_63ed = g_63ee;
}
