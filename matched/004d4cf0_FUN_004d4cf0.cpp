// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_004d4cf0();
};

// FUNCTION: 004d4cf0
void S::FUN_004d4cf0()
{
    if (f_4 == 2)
        A();
    else
        B();
}
