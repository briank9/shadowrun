// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Frees the memory of an array and clears its fields.
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
extern long g_poolId;
struct Obj {
    char pad[0x28];
    int m28;
    void* buf;
    void* end;
    int FreeBuffer();
};
// FUNCTION: 009bfc60
int Obj::FreeBuffer() {
    if (buf != 0) {
        end = buf;
        AK::MemoryMgr::Free(g_poolId, buf);
        buf = 0;
        end = 0;
        m28 = 0;
    }
    return 1;
}
