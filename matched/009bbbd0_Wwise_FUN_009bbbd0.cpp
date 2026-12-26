// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the low byte of the argument at +0xb0 of the object.
// NAME: Wwise_Obj_StoreValues_009bbbd0
struct S {
    char pad_0[0xb0];
    char f_b0;
    void Wwise_FUN_009bbbd0(char);
};

// FUNCTION: 009bbbd0
void S::Wwise_FUN_009bbbd0(char a0)
{
    f_b0 = a0;
}
