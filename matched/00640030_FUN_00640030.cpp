// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_00640030();
};

// FUNCTION: 00640030
void S::FUN_00640030()
{
    if (f_4 == 2)
        A();
    else
        B();
}
