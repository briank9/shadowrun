// STATUS: 70.2% eax/ecx swap
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { void* Malloc(int pool, unsigned int size); } }
extern int g_pool;
extern int g_pages[];
// FUNCTION: 009c7f70
void __cdecl MemMgr_AllocPagesBySize(unsigned short idx) {
    if (g_pages[idx] != 0) {
        g_pages[idx] = 0;
        return;
    }
    AK::MemoryMgr::Malloc(g_pool, (unsigned int)idx << 12);
}
