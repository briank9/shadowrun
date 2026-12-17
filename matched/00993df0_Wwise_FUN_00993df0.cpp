// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_00993df0();
};

// FUNCTION: 00993df0
void S::Wwise_FUN_00993df0()
{
    f_8 = f_4;
}
