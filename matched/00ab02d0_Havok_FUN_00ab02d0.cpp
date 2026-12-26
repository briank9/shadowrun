// STATUS: MATCH
// DOES: [Physics] Stores the low 16 bits of the argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00ab02d0
struct S {
    short f_0;
    S* Havok_FUN_00ab02d0(short v);
};

// FUNCTION: 00ab02d0
S* S::Havok_FUN_00ab02d0(short v)
{
    f_0 = v;
    return this;
}
