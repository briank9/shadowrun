// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x1cc];
    char f_1cc;
    void FUN_00807040();
};

// FUNCTION: 00807040
void S::FUN_00807040()
{
    f_1cc = 0;
}
