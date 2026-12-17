// STATUS: MATCH (automatch: template cmpjmp)
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_00640950();
};

// FUNCTION: 00640950
void S::FUN_00640950()
{
    if (f_4 == 2)
        A();
    else
        B();
}
