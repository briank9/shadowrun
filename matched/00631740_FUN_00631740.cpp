// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_00631740();
};

// FUNCTION: 00631740
void S::FUN_00631740()
{
    if (f_4 == 2)
        A();
    else
        B();
}
