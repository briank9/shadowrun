// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets +0x20 of the object to 3.40282e+38 and returns the object.
// NAME: Havok_Obj_Init_00a86900
struct Havok_Obj {
    char pad_0[0x20];
    float f20;
    Havok_Obj* Set20();
};

extern const float g_unlisted3143_c;

// FUNCTION: 00a86900
Havok_Obj* Havok_Obj::Set20()
{
    f20 = g_unlisted3143_c;
    return this;
}
