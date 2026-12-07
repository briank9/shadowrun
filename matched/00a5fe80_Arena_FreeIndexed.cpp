// STATUS: 39.6% the mask (and esi,0x3fffffff) sits between the TlsGetValue arg push and the call in the original; ours puts it after the call
extern unsigned int g_tlsIndex;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

struct TlsPool {
    void FreeBlock(void* block, unsigned int size, int tag);
};

struct TlsArena {
    void* block;
    char pad_0[4];
    int count;

    // FUNCTION: 00a5fe80
    void Arena_FreeIndexed();
};

void TlsArena::Arena_FreeIndexed()
{
    unsigned int n = (unsigned int)count;
    if ((int)n < 0) {
        return;
    }
    n = n & 0x3fffffff;
    TlsPool* pool = (TlsPool*)TlsGetValue(g_tlsIndex);
    pool->FreeBlock(block, n << 5, 0x15);
}
