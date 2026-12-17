// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00484960();
};

// FUNCTION: 00484960
char* S::FUN_00484960()
{
    return f_4 + 8;
}
