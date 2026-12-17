// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_00631720();
};

// FUNCTION: 00631720
void S::FUN_00631720()
{
    if (f_4 == 2)
        A();
    else
        B();
}
