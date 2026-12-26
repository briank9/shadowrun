// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the low byte of the argument at +0x30 of the object.
// NAME: Wwise_Obj_StoreValues_009b2d80
struct S {
    char pad_0[0x30];
    char f_30;
    void Wwise_FUN_009b2d80(char);
};

// FUNCTION: 009b2d80
void S::Wwise_FUN_009b2d80(char a0)
{
    f_30 = a0;
}
