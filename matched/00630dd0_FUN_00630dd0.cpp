// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_00630dd0();
};

// FUNCTION: 00630dd0
void S::FUN_00630dd0()
{
    if (f_4 == 2)
        A();
    else
        B();
}
