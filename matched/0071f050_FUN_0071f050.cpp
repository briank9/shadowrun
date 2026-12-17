// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_0071f050();
};

// FUNCTION: 0071f050
void S::FUN_0071f050()
{
    if (f_4 == 2)
        A();
    else
        B();
}
