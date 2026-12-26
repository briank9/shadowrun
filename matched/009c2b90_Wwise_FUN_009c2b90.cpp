// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the low byte of the argument at +0x2c of the object.
// NAME: Wwise_Obj_StoreValues_009c2b90
struct S {
    char pad_0[0x2c];
    char f_2c;
    void Wwise_FUN_009c2b90(char);
};

// FUNCTION: 009c2b90
void S::Wwise_FUN_009c2b90(char a0)
{
    f_2c = a0;
}
