// STATUS: MATCH
// Wwise::Obj_FreeBuffers2
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the list of the followers of a movement path and its notes for choosing at random.
// NAME: Wwise::Path_Term

extern int g_poolId1;
extern int g_poolId2;

namespace AK {
namespace MemoryMgr {
int __cdecl Free(int poolId, void* p);
}
}

struct Arr {
    unsigned int cap;
    void* begin;
    void* end;

    void Term() {
        if (begin) {
            end = begin;
            AK::MemoryMgr::Free(g_poolId1, begin);
            begin = 0;
            end = 0;
            cap = 0;
        }
    }
};

struct Obj {
    int pad0;
    int f4;
    int pad1;
    void* ptrC;
    int pad2[3];
    unsigned int flags1c;
    int pad3;
    Arr arr;

    void FreeBuffers();
};

// FUNCTION: 009bf5a0
void Obj::FreeBuffers() {
    f4 = 0;
    arr.Term();
    if ((flags1c & 2) && ptrC) {
        AK::MemoryMgr::Free(g_poolId2, ptrC);
        ptrC = 0;
    }
}
