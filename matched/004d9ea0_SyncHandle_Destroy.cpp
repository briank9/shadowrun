// STATUS: MATCH
// DOES: [Core] Destroys a work queue: closes its event and its lock and frees its memory.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern int g_syncbuf_tag;
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct SyncHandle {
    void* handle;
    void* buf;
    char pad_8[0x14];
    char cs[0x18];
    void Destroy();
};

// FUNCTION: 004d9ea0
void SyncHandle::Destroy()
{
    CloseHandle(handle);
    DeleteCriticalSection(cs);
    if (buf != 0) {
        Mem_FreeOrRelease(buf, g_syncbuf_tag);
    }
}
