// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the low byte of the argument at +0x30 of the object.
// NAME: Wwise_Obj_StoreValues_009c2080
struct S {
    char pad_0[0x30];
    char f_30;
    void Wwise_FUN_009c2080(char);
};

// FUNCTION: 009c2080
void S::Wwise_FUN_009c2080(char a0)
{
    f_30 = a0;
}
