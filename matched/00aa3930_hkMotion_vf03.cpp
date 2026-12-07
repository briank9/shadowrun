// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00aa3930
struct Obj {
    char pad_0[0xdc];
    float f8;
    void SetField0xF8(float v);
};

void Obj::SetField0xF8(float v) {
    f8 = v;
}
