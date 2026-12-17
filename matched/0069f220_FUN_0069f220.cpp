// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_0069f220();
};

// FUNCTION: 0069f220
void S::FUN_0069f220()
{
    if (f_4 == 2)
        A();
    else
        B();
}
