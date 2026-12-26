// STATUS: MATCH (cl 13.10 + 4-byte RefVal + ref.IsInstance())
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the running mixer bus for a sound; creates it, connects it with the final mix and starts its effect when it does not run yet.
// NAME: Wwise::LEngine_GetOrCreateBus
// FUNCTION: 0x009ca2c0

struct RefVal {
    int pad[1];
    int GetVal();
    void GetDefault(int* out);
    bool IsInstance();
};

struct Src {
    void QueryProp(RefVal* out);
};

struct Entry {
    char pad0[0x10];
    int id;    // 0x10
    int pad1;  // 0x14
    int state; // 0x18
};

struct ActiveObj {
    char pad[0x14];
    void SwitchSource(int id);
};

struct Mgr {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void v8() = 0;
    virtual void vc() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual int Activate(void* p) = 0; // 0x18
    int mode; // 0x04

    void ReloadSource();
    void CallChildSlot4();
};

extern Entry** g_regBegin; // 0x195b004
extern Entry** g_regEnd;   // 0x195b008
extern Mgr* g_mgr;         // 0x195afdc
extern unsigned char g_reloadFlag; // 0x1106f9c

extern ActiveObj* CreateObj(int id);

void* Registry_FindAndActivate(Src* src) {
    RefVal ref;
    int arr[4];
    src->QueryProp(&ref);
    int id = ref.GetVal();
    for (Entry** it = g_regBegin; it != g_regEnd; ++it) {
        Entry* e = *it;
        if (e->id == id && e->state != 2)
            return e;
    }
    ref.GetDefault(arr);
    bool isNeg2 = (arr[0] == -2);
    ActiveObj* obj = CreateObj(*(int*)&ref);
    if (obj) {
        if (g_mgr->Activate((char*)obj + 0x14) != 1)
            return 0;
        if (g_mgr->mode == 2) {
            if (g_reloadFlag) {
                g_mgr->ReloadSource();
            } else {
                g_mgr->CallChildSlot4();
            }
        }
        if (!isNeg2 && !ref.IsInstance()) {
            ((ActiveObj*)((char*)obj + 0x14))->SwitchSource(-1);
        }
    }
    return obj;
}
