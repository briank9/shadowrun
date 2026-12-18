// STATUS: MATCH
// Wwise::Obj_ResetAndFreeBuffer
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern long g_poolId;
namespace AK { namespace MemoryMgr { int __cdecl Free(long poolId, void* p); } }

struct Pool {
    void FreeAll();
};

struct Obj {
    int pad0;
    unsigned int cap;
    void* begin;
    void* end;
    Pool pool;

    void ClearTable();
    void ClearList(int a);
    void Reset();
};

// FUNCTION: 0099e900
void Obj::Reset() {
    ClearTable();
    ClearList(0);
    if (begin) {
        end = begin;
        AK::MemoryMgr::Free(g_poolId, begin);
        begin = 0;
        end = 0;
        cap = 0;
    }
    pool.FreeAll();
}
