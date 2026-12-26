// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns a buffer of the given number of 4096-byte pages: the one kept from before or a new one.
// NAME: Wwise::LEngine_GetBuffer
extern long g_poolId;
extern void* g_pages[];
namespace AK { namespace MemoryMgr {
    void* __cdecl Malloc(long pool, unsigned long size);
} }
// FUNCTION: 009c7f70
void* __cdecl AllocPagesBySize(unsigned short idx) {
    void* p = g_pages[idx];
    if (p != 0) {
        g_pages[idx] = 0;
        return p;
    }
    return AK::MemoryMgr::Malloc(g_poolId, ((unsigned int)idx) << 12);
}
