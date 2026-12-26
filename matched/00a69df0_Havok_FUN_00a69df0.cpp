// STATUS: MATCH
// DOES: [Physics] Stores the float at +0x0c of the argument at +0x0c of the object.
// NAME: Havok_Obj_StoreValues_00a69df0
struct S {
    char pad_0[0xc];
    float f;
    void Havok_FUN_00a69df0(const S* src);
};

// FUNCTION: 00a69df0
void S::Havok_FUN_00a69df0(const S* src)
{
    f = src->f;
}
