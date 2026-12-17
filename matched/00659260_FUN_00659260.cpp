// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x234];
    int f_234;
    int* FUN_00659260();
};

// FUNCTION: 00659260
int* S::FUN_00659260()
{
    return &f_234;
}
