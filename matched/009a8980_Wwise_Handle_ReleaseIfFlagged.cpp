// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a8980
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets go of the fade that resumes this waiting action, when one is running.
// NAME: Wwise::PlayAndContinue_StopResumeFade

struct Mgr {
    void Remove(int handle, int id);
};

extern Mgr* g_mgr;

struct Obj {
    int pad0[0xe];
    int handle;         // +0x38
    unsigned char flags;// +0x3c
    char pad1[0x67];    // +0x3d..+0xa3
    int id;             // +0xa4

    void ReleaseIfFlagged();
};

void Obj::ReleaseIfFlagged() {
    if ((flags & 2) && handle) {
        if (id) {
            g_mgr->Remove(handle, id);
        }
        handle = 0;
        flags &= ~2;
    }
}
