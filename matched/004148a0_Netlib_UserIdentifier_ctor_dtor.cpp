// STATUS: MATCH
// DOES: [Menus] Reacts to the start button on the logo screen: goes on for a signed-in user, else asks him to sign in.
// NAME: LogoScreen_OnStart
void Net_Lock();            // 0x631550
void Net_Unlock();          // 0x631560

struct NetGuard {
    int d;
    NetGuard() { Net_Lock(); }
    ~NetGuard() { Net_Unlock(); }
};

struct MonikerData {
    int name[16];
    MonikerData() { *(char*)name = 0; }
};
struct Key {
    int lo, hi;
    Key() : lo(0), hi(0) {}
};
struct Moniker : MonikerData {
    virtual void v0();
    int pad_44;
    Key key;                    // +0x48
    Moniker() {}
};

struct Scene { char pad[0x54]; int kind; };
struct SceneMgr { char pad[0x68]; int id; char pad_6c[4]; Scene* scene; };
extern int g_activeId;          // 0x11e1acc
extern SceneMgr* g_sceneMgr;    // 0x11b63d8
extern bool g_sceneFlag;        // 0x11b63dc

struct Slot { int v; Slot(int x) : v(x) {} };
struct Src {
    char pad0[0x24];
    int tbl[171];
    unsigned state;             // +0x2d0
    void Touch(int* idx);                  // 0x630780
    bool IsStateTwoForIndex(int* idx);     // 0x6303d0
};
extern Src* g_src;              // 0x1279fd8

void Net_Error(int a, int code);                    // 0x73f630
void UserIdentifier_Create(int a, Slot idx, Moniker* m);   // 0x73f880

// FUNCTION: 004148a0
bool Netlib_CheckUserSlot(int idx)
{
    if (g_activeId == 0 || g_activeId != g_sceneMgr->id || !g_sceneFlag)
        return false;
    Scene* s = g_sceneMgr->scene;
    if (s != 0 && s->kind == 0x37)
        return false;
    NetGuard g;
    int v = g_src->tbl[idx];
    if (v != 0 && g_src->state >= 4) {
        g_src->Touch(&idx);
        if (!g_src->IsStateTwoForIndex(&idx))
            Net_Error(0, 0x2d);
        return true;
    }
    Moniker m;
    UserIdentifier_Create(0x13, Slot(4), &m);
    return false;
}
