// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low 16 bits of the argument at +0x00 of the object.
// NAME: Havok_Obj_StoreValues_00adeb00
struct S {
    short f_0;
    void Havok_FUN_00adeb00(short);
};

// FUNCTION: 00adeb00
void S::Havok_FUN_00adeb00(short a0)
{
    f_0 = a0;
}
