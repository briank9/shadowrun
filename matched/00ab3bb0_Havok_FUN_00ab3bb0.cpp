// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low 16 bits of the argument at +0x2a of the object.
// NAME: Havok_Obj_StoreValues_00ab3bb0
struct S {
    char pad_0[0x2a];
    short f_2a;
    void Havok_FUN_00ab3bb0(short);
};

// FUNCTION: 00ab3bb0
void S::Havok_FUN_00ab3bb0(short a0)
{
    f_2a = a0;
}
