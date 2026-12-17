// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_0067caf0();
};

// FUNCTION: 0067caf0
void S::FUN_0067caf0()
{
    if (f_4 == 2)
        A();
    else
        B();
}
