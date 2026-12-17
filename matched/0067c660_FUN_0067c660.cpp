// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0067c660();
};

// FUNCTION: 0067c660
char* S::FUN_0067c660()
{
    return f_4 + 8;
}
