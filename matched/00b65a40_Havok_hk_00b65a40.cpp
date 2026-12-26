// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0x0c of the object.
// NAME: Havok_SetValue_0c_00b65a40
// FUNCTION: 00b65a40
struct Obj {
    char pad_0[0xc];
    float f8;
    void SetField0xF8(float v);
};

void Obj::SetField0xF8(float v) {
    f8 = v;
}
