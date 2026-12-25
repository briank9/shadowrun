// STATUS: MATCH
// DOES: [Core] Deleting destructor: destroys the part at offset 0x18 and frees the memory.
struct TableRef {
    void ReleaseEntry();
};
struct Obj {
    char pad_0[0x18];
    TableRef f_18;
    Obj* ScalarDelete(unsigned char flags);
};
extern int g_11e86d8;
void __stdcall Mem_FreeOrRelease(Obj* p, int tag);

// FUNCTION: 0049b750
Obj* Obj::ScalarDelete(unsigned char flags) {
    f_18.ReleaseEntry();
    if ((flags & 1) != 0)
        Mem_FreeOrRelease(this, g_11e86d8);
    return this;
}
