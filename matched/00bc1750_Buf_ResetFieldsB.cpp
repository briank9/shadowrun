// STATUS: MATCH
// DOES: [Containers] Frees the array inside a node of a cache and makes it empty.
// NAME: CacheNode_FreeArray
// FUNCTION: 00bc1750
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct Buf {
    unsigned char pad[0x1c];
    void* ptr;
    int f20;
    int f24;
};
void __stdcall ResetBuf(Buf* b) {
    if (b->ptr) {
        FreeMem(b->ptr, g_alloc);
    }
    b->ptr = 0;
    b->f20 = 0;
    b->f24 = 0;
}
