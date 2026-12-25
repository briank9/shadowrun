// STATUS: MATCH
// DOES: [Core] Deleting destructor: destroys the part at offset 0xc and frees the memory if asked to.
struct Sub {
    void ResetAndRelease();
};
struct Obj {
    char pad_0[0xc];
    Sub f_c;
    Obj* ResetAndMaybeFree(unsigned char flags);
};
extern int g_11e86d8;
void __stdcall Mem_FreeOrRelease(Obj* p, int tag);

// FUNCTION: 005b90a0
Obj* Obj::ResetAndMaybeFree(unsigned char flags) {
    f_c.ResetAndRelease();
    if ((flags & 1) != 0)
        Mem_FreeOrRelease(this, g_11e86d8);
    return this;
}
