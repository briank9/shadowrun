// STATUS: MATCH
struct ByteSet_Obj {
    unsigned char b;
    ByteSet_Obj* FUN_00609d00(unsigned char v);
};
// FUNCTION: 00609d00
ByteSet_Obj* ByteSet_Obj::FUN_00609d00(unsigned char v) {
    b = v;
    return this;
}
