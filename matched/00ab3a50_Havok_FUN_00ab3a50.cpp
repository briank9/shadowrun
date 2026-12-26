// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low 16 bits of the argument at +0xc6 of the object.
// NAME: Havok_Obj_StoreValues_00ab3a50
struct S {
    char pad_0[0xc6];
    short f_c6;
    void Havok_FUN_00ab3a50(short);
};

// FUNCTION: 00ab3a50
void S::Havok_FUN_00ab3a50(short a0)
{
    f_c6 = a0;
}
