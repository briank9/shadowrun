// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a87b0
// STATUS: MATCH
// DOES: [Audio] Lets go of the fade that would resume this waiting action.
// NAME: Wwise::PlayAndContinue_UnsetResumeTransition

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
        if (f38 && fa4) {
            g_mgr->Remove(f38, fa4);
        }
        f38 = 0;
        flags &= ~2;
    }
};

void (Obj::*g_keep)() = &Obj::Clear;
