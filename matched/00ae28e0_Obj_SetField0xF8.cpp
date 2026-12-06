// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00ae28e0
struct Obj {
    char pad_0[0xf8];
    float f8;
    void SetField0xF8(float v);
};

void Obj::SetField0xF8(float v) {
    f8 = v;
}
