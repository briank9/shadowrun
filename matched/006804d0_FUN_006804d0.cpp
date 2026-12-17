// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x20c];
    int f_20c;
    int* FUN_006804d0();
};

// FUNCTION: 006804d0
int* S::FUN_006804d0()
{
    return &f_20c;
}
