// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether the value at +0x08 of the object minus the value at +0x04 is zero.
// NAME: Wwise_Check_Field_009c8410
struct Eq_Obj {
    char pad_0[0x4];
    int f_4;
    volatile int f_8;
    int Wwise_FUN_009c8410();
};
// FUNCTION: 009c8410
int Eq_Obj::Wwise_FUN_009c8410() {
    return 0 == f_8 - f_4;
}
