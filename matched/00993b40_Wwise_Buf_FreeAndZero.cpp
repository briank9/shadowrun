// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] If the value at +0x00 of the object is not zero, gives the value at +0x00 back to its sound memory pool and clears +0x00; then clears +0x04 and +0x08 and returns 1.
namespace AK { namespace MemoryMgr { void Free(int pool, void* p); } }
extern int g_pool;
struct Buf {
    void* ptr;
    int f4;
    int f8;
    int FreeAndZero();
};
// FUNCTION: 00993b40
int Buf::FreeAndZero() {
    if (ptr != 0) {
        AK::MemoryMgr::Free(g_pool, ptr);
        ptr = 0;
    }
    f4 = 0;
    f8 = 0;
    return 1;
}
