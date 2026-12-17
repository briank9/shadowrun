// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_00996c20();
};

// FUNCTION: 00996c20
void S::Wwise_FUN_00996c20()
{
    f_8 = f_4;
}
