// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the low 16 bits of the argument at +0x84 of the object.
// NAME: Wwise_Obj_StoreValues_009b5ea0
struct S {
    char pad_0[0x84];
    short f_84;
    void Wwise_FUN_009b5ea0(short);
};

// FUNCTION: 009b5ea0
void S::Wwise_FUN_009b5ea0(short a0)
{
    f_84 = a0;
}
