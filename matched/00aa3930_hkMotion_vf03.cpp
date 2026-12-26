// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0xdc of the object; virtual function 03 of hkMotion and 5 more classes.
// NAME: SetValue_dc
// FUNCTION: 00aa3930
struct Obj {
    char pad_0[0xdc];
    float f8;
    void SetField0xF8(float v);
};

void Obj::SetField0xF8(float v) {
    f8 = v;
}
