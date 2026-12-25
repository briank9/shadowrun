// STATUS: MATCH
// DOES: [Memory] Destroys an array of 128-byte entries, whose number lies in front of it, and frees its memory; for the pointer at offset 8.
extern int g_memTag;
void __cdecl ElemDtor128(void* p);
void __stdcall EhVectorDtorIter(void* p, unsigned int size, int count, void (__cdecl* dtor)(void*));
void __stdcall MemFreeOrRelease(void* p, int tag);

struct ArrayBlock {
    char pad_0[8];
    void* data;
    void Destroy();
};

// FUNCTION: 00709aa0
void ArrayBlock::Destroy() {
    void* p = data;
    if (p) {
        int cnt = *(int*)((char*)p - 0x10);
        EhVectorDtorIter(p, 0x80, cnt, ElemDtor128);
        MemFreeOrRelease((char*)p - 0x10, g_memTag);
    }
}
