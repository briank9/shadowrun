// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the low 16 bits of the argument at +0x86 of the object.
// NAME: Wwise_Obj_StoreValues_009b5e90
struct S {
    char pad_0[0x86];
    short f_86;
    void Wwise_FUN_009b5e90(short);
};

// FUNCTION: 009b5e90
void S::Wwise_FUN_009b5e90(short a0)
{
    f_86 = a0;
}
