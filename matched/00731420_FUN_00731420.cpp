// STATUS: MATCH (automatch: template cmpjmp)
// DOES: [Network] Writes or reads a value of a network message: with mode 2 (offset 4) it calls the reading function, otherwise the writing one.
struct S {
    char pad_0[0x4];
    int f_4;
    void A();
    void B();
    void FUN_00731420();
};

// FUNCTION: 00731420
void S::FUN_00731420()
{
    if (f_4 == 2)
        A();
    else
        B();
}
