// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the argument at +0x00 of the object.
// NAME: Wwise_SetValue_00_009e11b0
struct S {
    int f_0;
    void Wwise_FUN_009e11b0(int);
};

// FUNCTION: 009e11b0
void S::Wwise_FUN_009e11b0(int a0)
{
    f_0 = a0;
}
