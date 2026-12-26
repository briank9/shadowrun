// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the low byte of the argument at +0x5b of the object.
// NAME: Wwise_Obj_StoreValues_009b9e60
struct S {
    char pad_0[0x5b];
    char f_5b;
    void Wwise_FUN_009b9e60(char);
};

// FUNCTION: 009b9e60
void S::Wwise_FUN_009b9e60(char a0)
{
    f_5b = a0;
}
