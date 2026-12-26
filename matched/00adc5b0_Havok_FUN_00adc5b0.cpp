// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low 16 bits of the argument at +0x00 of the object.
// NAME: Havok_Obj_StoreValues_00adc5b0
struct S {
    short f_0;
    void Havok_FUN_00adc5b0(short);
};

// FUNCTION: 00adc5b0
void S::Havok_FUN_00adc5b0(short a0)
{
    f_0 = a0;
}
