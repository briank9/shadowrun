// STATUS: MATCH
// DOES: [Shared] Writes the given value to the byte at offset 0 of the object and returns the object.
struct ByteSet_Obj {
    unsigned char b;
    ByteSet_Obj* FUN_00609d00(unsigned char v);
};
// FUNCTION: 00609d00
ByteSet_Obj* ByteSet_Obj::FUN_00609d00(unsigned char v) {
    b = v;
    return this;
}
