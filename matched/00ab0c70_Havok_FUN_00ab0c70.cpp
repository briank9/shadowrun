// STATUS: MATCH
// DOES: [Physics] Stores the second argument minus the first argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00ab0c70
struct S {
    int v;
    S* Havok_FUN_00ab0c70(int a, int b);
};

// FUNCTION: 00ab0c70
S* S::Havok_FUN_00ab0c70(int a, int b)
{
    v = b - a;
    return this;
}
