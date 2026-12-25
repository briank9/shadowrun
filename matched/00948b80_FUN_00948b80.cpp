// STATUS: MATCH (automatch: template cmpjmp)
// DOES: [Network] Writes or reads a value of a network message: with mode 2 (offset 4) it calls the reading function, otherwise the writing one.
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_00948b80();
};

// FUNCTION: 00948b80
void S::FUN_00948b80()
{
    if (f_4 == 2)
        A();
    else
        B();
}
