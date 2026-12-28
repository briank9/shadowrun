// STATUS: MATCH
// DOES: [Network] Frees the memory at offset 0x1dc of the object and sets its sizes to zero.
// NAME: PCNetworkManager_FreeSearchBuffer_00679910
// FUNCTION: 00679910
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct Obj {
    unsigned char pad0[0x1d4];
    int f1d4;
    int f1d8;
    void* buf;
    int f1e0;
    void Reset();
};
void Obj::Reset() {
    void* p = buf;
    f1d4 = 0;
    if (p) {
        FreeMem(p, g_alloc);
    }
    f1e0 = 0;
    buf = 0;
}
