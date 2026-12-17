// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xec];
    int f_ec;
    int* FUN_0069ef30();
};

// FUNCTION: 0069ef30
int* S::FUN_0069ef30()
{
    return &f_ec;
}
