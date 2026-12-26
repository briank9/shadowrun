// STATUS: MATCH (cl 13.10 /O2 /Gy, single slot=0 path)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Connects a value of a sound effect of this playing instance with a game value.
// NAME: Wwise::PBI_SubscribeFxRTPC
struct AudioMgr {
    int PlayEvent(int slot, int a1, int a2, int a3, int a6, int a4, int a5, int ctx, int zero);
};
extern AudioMgr* g_audioMgr;
struct Params {
    int key;
    int p1;
    int p2;
    int p3;
    int p4;
    int p5;
    int p6;
};
struct Dispatcher {
    char pad0[0x80];
    int ctx;
    char pad84[0x30];
    int key0;
    int slot0;
    char padbc[0x8];
    int key1;
    int slot1;
    int DispatchSlotCall(Params* p);
};

// FUNCTION: 009bbe10
int Dispatcher::DispatchSlotCall(Params* p) {
    int res = 1;
    int slot = 0;
    if (p->key == key0) {
        slot = slot0;
    } else if (p->key == key1) {
        slot = slot1;
    }
    if (slot != 0) {
        res = g_audioMgr->PlayEvent(slot, p->p1, p->p2, p->p3, p->p6, p->p4, p->p5, ctx, 0);
    }
    return res;
}
