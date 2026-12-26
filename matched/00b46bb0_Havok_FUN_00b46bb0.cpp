// STATUS: MATCH (automatch: template setter)
// DOES: [Animation] Stores the low 16 bits of the argument at +0x12 of the object.
// NAME: Havok_Obj_StoreValues_00b46bb0
struct S {
    char pad_0[0x12];
    short f_12;
    void Havok_FUN_00b46bb0(short);
};

// FUNCTION: 00b46bb0
void S::Havok_FUN_00b46bb0(short a0)
{
    f_12 = a0;
}
