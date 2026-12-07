// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b65d20
struct Obj {
    char pad_0[0xc];
    float f8;
    void SetField0xF8(float v);
};

void Obj::SetField0xF8(float v) {
    f8 = v;
}
