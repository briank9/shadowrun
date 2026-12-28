// STATUS: MATCH
// DOES: [Memory] Frees the two memory blocks at offsets 0x50 and 0x58 of the object.
// NAME: TwoBuffers_Free_007b17c0
// FUNCTION: 007b17c0
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct Obj {
    unsigned char pad[0x50];
    void* p50;
    int pad54;
    void* p58;
    void FreeTwo();
};
void Obj::FreeTwo() {
    if (p58) {
        FreeMem(p58, g_alloc);
    }
    if (p50) {
        FreeMem(p50, g_alloc);
    }
}
