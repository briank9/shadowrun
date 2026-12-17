// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xdb8];
    int f_db8;
    int* FUN_00760200();
};

// FUNCTION: 00760200
int* S::FUN_00760200()
{
    return &f_db8;
}
