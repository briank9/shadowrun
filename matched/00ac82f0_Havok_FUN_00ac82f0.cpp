// STATUS: MATCH
// DOES: [Physics] Stores the low 16 bits of the argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00ac82f0
struct S {
    short v;
    S* Havok_FUN_00ac82f0(short x);
};

// FUNCTION: 00ac82f0
S* S::Havok_FUN_00ac82f0(short x)
{
    v = x;
    return this;
}
