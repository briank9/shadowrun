// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_004d4d20();
};

// FUNCTION: 004d4d20
void S::FUN_004d4d20()
{
    if (f_4 == 2)
        A();
    else
        B();
}
