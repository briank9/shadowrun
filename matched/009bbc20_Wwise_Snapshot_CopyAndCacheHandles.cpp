// STATUS: MATCH
// FUNCTION: 0x009bbc20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies the four slots of an object into a snapshot and clears the handle of every slot whose id is flagged.

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

struct Mgr {
    bool IsFlagged(int id);
};

extern Mgr* g_pMgr;

struct Slot {
    int id;
    int handle;
    int c;
};

struct Snap {
    Slot slots[4];
};

struct Sub {
    char pad[0x50];
    Snap snap;
};

struct Obj {
    char pad[0x80];
    Sub* m_pSub;

    void Copy(Snap* out_pSnap);
};

void Obj::Copy(Snap* out_pSnap) {
    unsigned int uSize = sizeof(Snap);
    memcpy(out_pSnap, &m_pSub->snap, uSize);
    for (int i = 0; i < 4; ++i) {
        if (out_pSnap->slots[i].id != -1 && g_pMgr->IsFlagged(out_pSnap->slots[i].id)) {
            out_pSnap->slots[i].handle = 0;
        }
    }
}
