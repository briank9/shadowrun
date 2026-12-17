// STATUS: MATCH (automatch: twin of 00b65a20)
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00ab9200
struct Obj {
    char pad_0[8];
    float f8;
    void SetField0xF8(float v);
};

void Obj::SetField0xF8(float v) {
    f8 = v;
}
