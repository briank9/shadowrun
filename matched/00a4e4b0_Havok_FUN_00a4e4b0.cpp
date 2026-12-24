// STATUS: MATCH
// DOES: [Havok] Makes the reference counted character buffer behind the pointer large enough for n characters: releases the old buffer and allocates a new one of at least 0x33 characters.
// FLAGS: /O2 /Gy /MD
// FUNCTION: 00a4e4b0
struct hkThreadMemory { void* allocateChunk(int size, int cls); void deallocateChunk(void* p, int size, int cls); };
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIdx; // 0x195b754
struct Hdr { int size; int cap; int ref; };
static __forceinline hkThreadMemory& Mem() { return *(hkThreadMemory*)TlsGetValue(g_tlsIdx); }
static __forceinline Hdr* H(char* d) { return (Hdr*)(d - 0xc); }
static __forceinline void Free(void* p, int sz, int c) { hkThreadMemory& m = Mem(); m.deallocateChunk(p, sz, c); }
static __forceinline void Rel(char* d) { Hdr* h = H(d); if (--h->ref < 0) Free(h, h->cap + 0xd, 0x14); }
static __forceinline char* New(int n) { int cap = n; if (cap < 0x33) cap = 0x33; Hdr* h = (Hdr*)Mem().allocateChunk(cap + 0xd, 0x14); h->cap = cap; h->size = n; h->ref = 0; return (char*)(h + 1); }
void __cdecl Havok_FUN_00a4e4b0(char** pdata, int n) {
    char* d = *pdata; if (H(d)->cap < n) { Rel(d); *pdata = New(n); }
}
