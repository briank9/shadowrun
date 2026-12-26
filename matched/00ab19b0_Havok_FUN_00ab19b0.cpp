// STATUS: MATCH (unlisted_3940) thiscall float setter: stores -v at +0xc and v at +0x10
// FLAGS: /O2 /Gy
// DOES: [Physics] Stores minus the argument at +0x0c of the object and stores the argument at +0x10.
// NAME: Havok_Obj_StoreValues_00ab19b0
struct S {
    char pad_0[0xc];
    float f_c;
    float f_10;
    void Havok_FUN_00ab19b0(float a0);
};

// FUNCTION: 00ab19b0
void S::Havok_FUN_00ab19b0(float a0)
{
    f_c = -a0;
    f_10 = a0;
}
