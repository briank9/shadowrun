// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0x48 of the object.
// NAME: Havok_SetValue_48_00b56df0
// FUNCTION: 00b56df0
struct S {
    char pad_0[0x48];
    float f_48;
    void Havok_FUN_00b56df0(float v);
};

void S::Havok_FUN_00b56df0(float v) {
    f_48 = v;
}
