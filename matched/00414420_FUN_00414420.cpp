// STATUS: MATCH
// DOES: [Menus] Probably: shows notice 0x39 in the main menu when no controller answers, unless the profile switched such notices off.
// NAME: Menu_CheckControllerNotice
struct Cls { char IsLastEqualsGlobal(); };          // 0x734be0
extern Cls* g_cls;                                   // 0x194352c
extern int g_mode;                                   // 0x109ac44
extern int g_state;                                  // 0x109ac5c
extern int g_retry;                                  // 0x109ac58
struct Game { char pad_0[0x2d0]; unsigned userIdx; };
extern Game* g_game;                                 // 0x1279fd8
extern void* g_users[4];                             // 0x153cdc0
struct Slot { int v; };
inline Slot MkSlot(int x) { Slot s; s.v = x; return s; }
struct CacheEntry { char CheckSlotFlag(Slot slot); }; // 0x73ff70
struct Cache { CacheEntry* GetOrCreate(const unsigned* idx); };   // 0x737990
extern Cache g_cache;                                // 0x1953dcc
struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool Test(int i);
    char pad_4[0x2c]; int count;
};
extern Mgr* g_mgr;                                   // 0x1279680
void Report(int a, int b);
inline void* GetUser(int i) { if (i > 4) return 0; return g_users[i]; }                           // 0x73f630

struct Obj {
    char pad_0[0x6c]; int flag6c;
    void Update();
};

// FUNCTION: 00414420
void Obj::Update() {
    bool isTwo = g_mode == 2;
    bool last;
    if (g_cls != 0 && g_cls->IsLastEqualsGlobal() != 0) last = true; else last = false;
    if (!isTwo) { g_state = 2; return; }
    if (last) return;
    if (g_state == 0) return;
    if (g_retry < 0 && g_state != 2) return;
    unsigned v = g_game->userIdx;
    if (v >= 4) return;
    unsigned idx = v;
    if (GetUser(idx) == 0) return;
    CacheEntry* e = g_cache.GetOrCreate(&idx);
    if (e->CheckSlotFlag(MkSlot(4))) return;
    if (g_state == 2 && e->CheckSlotFlag(MkSlot(idx))) { g_state = 0; return; }
    g_state = 1;
    if (g_retry > 0) { g_retry -= 1; return; }
    Mgr* m = g_mgr;
    if (m == 0 || m->count < 2) return;
    bool any = false;
    for (int i = 0; i < m->count - 1; i++) any |= m->Test(i);
    if (!any) {
        if (flag6c == 0) Report(0, 0x39);
        g_retry = 3;
        return;
    }
    g_retry = -1;
}
