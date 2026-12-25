// STATUS: MATCH (vfunc(1) call)
// DOES: [Audio] Destroys the sound thread object at 0x195aee0, frees its memory and clears the global pointer.
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { void Free(int pool, void* p); } }
struct Inner {
    virtual void Destroy(int flag);
};
struct AudioBuf {
    int f0;
    Inner inner;
};
extern AudioBuf* g_buf;
extern int g_pool;
// FUNCTION: 0098dc70
void __cdecl Global_FreeAudioBuffer() {
    if (g_buf != 0) {
        g_buf->inner.Destroy(1);
        AK::MemoryMgr::Free(g_pool, g_buf);
        g_buf = 0;
    }
}
