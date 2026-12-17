// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x64];
    int f_64;
    int* FUN_005d1970();
};

// FUNCTION: 005d1970
int* S::FUN_005d1970()
{
    return &f_64;
}
