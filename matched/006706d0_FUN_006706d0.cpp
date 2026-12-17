// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_006706d0();
};

// FUNCTION: 006706d0
void S::FUN_006706d0()
{
    if (f_4 == 2)
        A();
    else
        B();
}
