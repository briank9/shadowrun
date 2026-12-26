// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the low byte of the argument at +0x44 of the object.
// NAME: Wwise_Obj_StoreValues_009c4510
struct S {
    char pad_0[0x44];
    char f_44;
    void Wwise_FUN_009c4510(char);
};

// FUNCTION: 009c4510
void S::Wwise_FUN_009c4510(char a0)
{
    f_44 = a0;
}
