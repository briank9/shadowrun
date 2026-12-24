// STATUS: MATCH
// DOES: [Memory] Gets memory from the memory pool of the running thread or the main heap and can clear it to zero.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) void* __cdecl _aligned_malloc(unsigned int size, unsigned int align);
extern "C" void* __cdecl memset(void* p, int v, unsigned int n);

struct HeapObj;
struct MemFlags { unsigned v; bool Zero() const { return (v >> 30) & 1; } };
struct TlsAllocator {
    virtual void* Alloc(unsigned int size);
};

extern HeapObj* g_heapObj;          // DAT_011e86d4
extern unsigned long g_tlsIndex;    // DAT_011e86d0
extern char g_useCrtHeap;           // DAT_011e86cc

void* Heap_AllocWithFlags(HeapObj* heap, MemFlags* flags, unsigned int size);
int Dbg_Report(const wchar_t* fmt, ...);

__forceinline void* AllocImpl(unsigned int size, MemFlags flags)
{
    TlsAllocator* a = (TlsAllocator*)TlsGetValue(g_tlsIndex);
    void* p;
    if (a)
        p = a->Alloc(size);
    else
        p = Heap_AllocWithFlags(g_heapObj, &flags, size);
    if (!p) {
        if (Dbg_Report(L"Couldn't allocate %08x bytes!", size))
            __debugbreak();
    } else if (flags.Zero()) {
        memset(p, 0, size);
    }
    return p;
}

// FUNCTION: 004665d0
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, MemFlags flags)
{
    if (g_heapObj == 0 || g_useCrtHeap != 0)
        return _aligned_malloc(size, 0x10);
    return AllocImpl(size, flags);
}
