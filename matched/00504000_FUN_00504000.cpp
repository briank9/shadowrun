// STATUS: MATCH
// DOES: [Shared] Writes the given value to the byte at offset 0 of the object and returns the object.
struct ByteSet_Obj {
    unsigned char b;
    ByteSet_Obj* FUN_00504000(unsigned char v);
};
// FUNCTION: 00504000
ByteSet_Obj* ByteSet_Obj::FUN_00504000(unsigned char v) {
    b = v;
    return this;
}
