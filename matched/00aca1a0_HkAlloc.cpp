// STATUS: MATCH
// FUNCTION: 00aca1a0
// FLAGS: /O2 /Gy
// DOES: [Memory] Gets a block of up to 8192 bytes from the Havok memory of the thread: works out the size class from the number of bytes, takes the first free block of that class or fetches new ones.
// NAME: HkMem_AllocBySize_00aca1a0

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)
extern unsigned long g_tlsIndex;

struct FreeNode { FreeNode* next; };
struct Pool {
    FreeNode* head;
    int count;
};
struct ThreadMem {
    unsigned char pad[0x38];
    Pool pools[17];
    void* AllocSlow(int bucket);
};

static __forceinline int SizeToBucket(int sz) {
    if (sz <= 8) return 1;
    if (sz <= 16) return 2;
    if (sz <= 32) return 3;
    if (sz <= 48) return 4;
    if (sz <= 64) return 5;
    if (sz <= 96) return 6;
    if (sz <= 128) return 7;
    if (sz <= 160) return 8;
    if (sz <= 192) return 9;
    if (sz <= 256) return 10;
    if (sz <= 320) return 11;
    if (sz <= 512) return 12;
    if (sz <= 1024) return 13;
    if (sz <= 2048) return 14;
    if (sz <= 4096) return 15;
    if (sz <= 8192) return 16;
    __debugbreak();
    return -1;
}

void* __cdecl HkAlloc(int sz) {
    ThreadMem* tm = (ThreadMem*)TlsGetValue(g_tlsIndex);
    int b = SizeToBucket(sz);
    FreeNode* n = tm->pools[b].head;
    if (n) {
        --tm->pools[b].count;
        tm->pools[b].head = n->next;
        return n;
    }
    return tm->AllocSlow(b);
}
