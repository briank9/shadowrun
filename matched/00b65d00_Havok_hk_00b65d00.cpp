// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0x08 of the object.
// NAME: Havok_SetValue_08_00b65d00
// FUNCTION: 00b65d00
struct Obj {
    char pad_0[8];
    float f8;
    void SetField0xF8(float v);
};

void Obj::SetField0xF8(float v) {
    f8 = v;
}
