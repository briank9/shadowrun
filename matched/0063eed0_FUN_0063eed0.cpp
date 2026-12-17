// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_0063eed0();
};

// FUNCTION: 0063eed0
void S::FUN_0063eed0()
{
    if (f_4 == 2)
        A();
    else
        B();
}
