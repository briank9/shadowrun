// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_0065f4d0();
};

// FUNCTION: 0065f4d0
void S::FUN_0065f4d0()
{
    if (f_4 == 2)
        A();
    else
        B();
}
