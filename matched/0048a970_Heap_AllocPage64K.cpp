// STATUS: MATCH
// NAME: HeapPage::Create
// DOES: [Memory] Gets a page of 64 KB from Windows, counts it and prepares it for blocks of one size.
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* addr, unsigned size, unsigned type, unsigned prot);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* addend, long value);

extern long g_pool_bytes_total;

struct Pool {
    unsigned Init(unsigned n);
};

// FUNCTION: 0048a970
unsigned Heap_AllocPage64K(unsigned n)
{
    void* p = VirtualAlloc(0, 0x10000, 0x3000, 4);
    InterlockedExchangeAdd(&g_pool_bytes_total, 0x10000);
    if (p == 0)
        return 0;
    return ((Pool*)p)->Init(n);
}
