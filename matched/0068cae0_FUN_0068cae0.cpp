// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x6c];
    int f_6c;
    int* FUN_0068cae0();
};

// FUNCTION: 0068cae0
int* S::FUN_0068cae0()
{
    return &f_6c;
}
