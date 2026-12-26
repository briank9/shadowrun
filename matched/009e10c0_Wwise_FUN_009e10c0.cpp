// STATUS: MATCH
// DOES: [Audio] Clears +0x08, +0x0c and +0x04 of the object and returns the object.
// NAME: Wwise_Obj_Clear_009e10c0
// FUNCTION: 009e10c0
struct Wwise_V9e10c0 {
    int f_0;
    float f_4;
    float f_8;
    float f_c;
    Wwise_V9e10c0* Wwise_FUN_009e10c0();
};

Wwise_V9e10c0* Wwise_V9e10c0::Wwise_FUN_009e10c0()
{
    f_8 = 0.0f;
    f_c = 0.0f;
    f_4 = 0.0f;
    return this;
}
