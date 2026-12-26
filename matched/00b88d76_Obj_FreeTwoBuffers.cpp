// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the value at +0x04 of the object and frees the value at +0x11c; used by Wrap_DtorThenDelete2 and 1 more function.
// Obj_FreeTwoBuffers: frees two owned buffers (+0x04 and +0x11c) through SafeFree_Object
void __stdcall SafeFree_Object(int p);
struct Obj {
    char pad_0[0x4];
    int buf_04;
    char pad_08[0x11c - 0x8];
    int buf_11c;
    void FreeTwoBuffers();
};
// FUNCTION: 00b88d76
void Obj::FreeTwoBuffers() {
    SafeFree_Object(buf_04);
    SafeFree_Object(buf_11c);
}
