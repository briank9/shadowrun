// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) void __stdcall Ordinal_6(void*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct Shared {
    void* handle;
    void* data;
    long refs;
    ~Shared() {
        if (handle)
            Ordinal_6(handle);
        if (data)
            Mem_FreeOrRelease(data, g_heap);
    }
    static void operator delete(void* ptr) {
        Mem_FreeOrRelease(ptr, g_heap);
    }
    long Release();
};

// FUNCTION: 00673f40
long Shared::Release() {
    long remaining = InterlockedDecrement(&refs);
    if (!remaining)
        delete this;
    return remaining;
}
