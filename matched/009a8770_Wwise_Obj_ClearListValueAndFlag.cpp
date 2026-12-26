// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a8770
// STATUS: MATCH
// DOES: [Audio] Lets go of the fade that would pause this waiting action.
// NAME: Wwise::PlayAndContinue_UnsetPauseTransition

struct Mgr {
    void Remove(void* a, void* b);
};

extern Mgr* g_mgr;

struct Obj {
    unsigned char pad0[0x34];
    void* f34;
    void* f38;
    unsigned char flags;
    unsigned char pad3d[0x67];
    void* fa4;
    void Clear() {
        if (f34 && fa4) {
            g_mgr->Remove(f34, fa4);
        }
        f34 = 0;
        flags &= ~1;
    }
};

void (Obj::*g_keep)() = &Obj::Clear;
