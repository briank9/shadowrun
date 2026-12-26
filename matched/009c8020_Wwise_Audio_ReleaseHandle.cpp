// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a voice with its parts and frees its memory.
// NAME: Wwise::LEngine_DestroyVoice
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
extern long g_poolId;
struct Sub {
    int ReleaseSlots();
};
struct Handle {
    char pad[0x10];
    Sub sub;
    virtual ~Handle();
};
namespace Wwise {
    int __cdecl ReleaseHandle(Handle* h);
}
// FUNCTION: 009c8020
int __cdecl Wwise::ReleaseHandle(Handle* h) {
    if (h == 0) return 0x1f;
    int res = h->sub.ReleaseSlots();
    delete h;
    AK::MemoryMgr::Free(g_poolId, h);
    return res;
}
