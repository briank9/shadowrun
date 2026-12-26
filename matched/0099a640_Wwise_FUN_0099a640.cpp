// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the argument at +0xd4 of the object.
// NAME: Wwise_SetValue_d4
struct S {
    char pad_0[0xd4];
    int f_d4;
    void Wwise_FUN_0099a640(int);
};

// FUNCTION: 0099a640
void S::Wwise_FUN_0099a640(int a0)
{
    f_d4 = a0;
}
