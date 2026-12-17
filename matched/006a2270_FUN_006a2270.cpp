// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_006a2270();
};

// FUNCTION: 006a2270
void S::FUN_006a2270()
{
    if (f_4 == 2)
        A();
    else
        B();
}
