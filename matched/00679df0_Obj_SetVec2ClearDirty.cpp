// STATUS: MATCH
// DOES: [Network] Copies 8 bytes from the given record to the object (offset 0x108) and sets the byte at offset 0x100 of the object to zero; used by Version_InitFromTocFiles.
// FUNCTION: 00679df0
struct Vec2Obj {
    char pad_0[0x100];
    unsigned char dirty;
    char pad_1[7];
    int x;
    int y;
    void Obj_SetVec2ClearDirty(const int* v);
};

void Vec2Obj::Obj_SetVec2ClearDirty(const int* v) {
    x = v[0];
    y = v[1];
    dirty = 0;
}
