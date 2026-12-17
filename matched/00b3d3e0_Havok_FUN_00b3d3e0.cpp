// STATUS: MATCH (automatch: twin of 00b65a40)
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b3d3e0
struct Obj {
    char pad_0[0xc];
    float f8;
    void SetField0xF8(float v);
};

void Obj::SetField0xF8(float v) {
    f8 = v;
}
