// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_006406d0();
};

// FUNCTION: 006406d0
void S::FUN_006406d0()
{
    if (f_4 == 2)
        A();
    else
        B();
}
