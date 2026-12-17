// STATUS: MATCH
struct ByteSet_Obj {
    unsigned char b;
    ByteSet_Obj* FUN_00504000(unsigned char v);
};
// FUNCTION: 00504000
ByteSet_Obj* ByteSet_Obj::FUN_00504000(unsigned char v) {
    b = v;
    return this;
}
