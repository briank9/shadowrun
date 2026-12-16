// STATUS: 98.6% J_ joins on vf03 msg arg and g_netState->profileId fixed two rotations; left: return value mov eax,ebp vs xor and later out-ptr regs
struct Timer { double GetPerfCounterSeconds(); };
extern Timer* g_timer;
struct NetState {
    char pad[0x2d0];
    int profileId;
    bool soloReady;
};
extern NetState* g_netState;

struct Status {
    char pad[0xa1];
    bool pending;
    char padA2[0xf7 - 0xa2];
    bool prompted;
    bool AreAllFlagsSet();
};
struct StatusCache {
    Status* GetOrCreateEntry(const int* id);
    Status* Get(int id) { return GetOrCreateEntry(&id); }
};
extern StatusCache g_cache;
extern char g_6405, g_6406, g_640b, g_63ed, g_63ee, g_63e9, g_63ea;
extern __int64 g_ea08;

struct Tag { int v; Tag(int x) : v(x) {} };
void Xui_PlaySoundAccept();
void Back();
void Net_Start(int host);
void Err_Report(int scene, int message);
int Shell_NavigateScreen(int scene, Tag tag, bool flag);
int Shell_ShowScene(int scene, Tag tag, bool flag);
void XuiScene_PlayTransition(int id, Tag tag, bool flag);
void Credits_PlayMovie(int);

struct CSRLogo {
    void* vptr;
    int xuiScene;
    int pcGuideButton;
    int xboxBackButton;
    int xboxSelectButton;
    int xboxPartyButton;
    char pad18[0x2c - 0x18];
    int scene;
    char pad30[0x54 - 0x30];
    int vf03(int button, int* msg, int* handled);
};
struct CSRMainMenu : CSRLogo {
    int startHere;
    int soloMatch;
    int privateMatch;
    int publicMatch;
    int settings;
    int downloads;
    int credits;
    int state;
    int pad74;
    float lastPress;
    int vf03(int button, int* msg, int* handled);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00429460
int CSRMainMenu::vf03(int button, int* msg, int* handled) {
    int result = 0;
    if (lastPress + 1.0 > g_timer->GetPerfCounterSeconds()) {
        *handled = 1;
        return 0;
    }
    lastPress = (float)g_timer->GetPerfCounterSeconds();
    Xui_PlaySoundAccept();
    g_63e9 = 0;
    g_63ea = 0;
    Status* status = g_cache.Get(g_netState->profileId);
    if (button == xboxBackButton) {
        Back();
        *handled = 1;
    } else if (button == startHere) {
        g_6406 = 1;
        g_63e9 = 1;
        g_63ea = 1;
        g_ea08 = 0;
        Net_Start(0);
        *handled = 1;
    } else if (button == privateMatch) {
        if (!status->AreAllFlagsSet() && !status->prompted) {
            status->prompted = true;
            status->pending = true;
            Err_Report(xuiScene, 0x27);
            state = 1;
        } else {
            g_6406 = 1;
            g_63ed = 1;
            g_63ee = 1;
            Shell_NavigateScreen(scene, Tag(4), true);
        }
        *handled = 1;
    } else if (button == publicMatch) {
        if (!g_640b) {
            Err_Report(xuiScene, 0x3f);
            state = 0;
        } else if (!status->AreAllFlagsSet() && !status->prompted) {
            status->prompted = true;
            status->pending = true;
            Err_Report(xuiScene, 0x27);
            state = 2;
        } else {
            g_6405 = 1;
            g_63ed = 0;
            g_63ee = 0;
            Shell_ShowScene(scene, Tag(4), true);
        }
        *handled = 1;
    } else if (button == soloMatch) {
        if (!status->AreAllFlagsSet() && !status->prompted && !g_netState->soloReady) {
            status->prompted = true;
            status->pending = true;
            Err_Report(xuiScene, 0x27);
            state = 3;
        } else {
            g_6406 = 1;
            g_63ed = 1;
            g_63ee = 1;
            g_63e9 = 1;
            Net_Start(1);
        }
        *handled = 1;
    } else if (button == settings) {
        g_6406 = 1;
        XuiScene_PlayTransition(J_(g_netState->profileId), Tag(4), true);
        *handled = 1;
    } else if (button == downloads) {
        *handled = 1;
        return result;
    } else if (button == credits) {
        Credits_PlayMovie(0);
        *handled = 1;
    } else {
        if (button == xboxPartyButton) state = 0;
    }
    if (!*handled) result = CSRLogo::vf03(button, J_(msg), handled);
    return result;
}
