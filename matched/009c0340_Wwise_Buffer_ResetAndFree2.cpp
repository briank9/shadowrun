// FUNCTION: 009c0340
// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Lets a sound object leave a layer and frees the curve that belongs to it.
// NAME: Wwise::LayerAssoc_Term

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

namespace AK { namespace MemoryMgr { int __cdecl Free(int pool, void* p); } }
extern int g_poolId;

struct SubObj {
    int Term(int p);
};

struct BufObj {
    int f0;
    SubObj* f4;
    void* f8;
    int fc;
    int f10;
    int ResetAndFree(int p);
};

int BufObj::ResetAndFree(int p) {
    int res = 1;
    if (f4 != 0) {
        res = f4->Term(p);
        f4 = 0;
    }
    f4 = 0;
    f0 = 0;
    _ReadWriteBarrier();
    if (f8 != 0) {
        AK::MemoryMgr::Free(g_poolId, f8);
        f8 = 0;
    }
    fc = 0;
    f10 = 0;
    return res;
}
