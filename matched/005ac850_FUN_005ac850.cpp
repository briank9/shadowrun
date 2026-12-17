// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x54];
    char* f_54;
    char* FUN_005ac850();
};

// FUNCTION: 005ac850
char* S::FUN_005ac850()
{
    return f_54 + 0x70;
}
