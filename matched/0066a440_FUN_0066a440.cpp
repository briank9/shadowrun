// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x400c];
    int f_400c;
    bool FUN_0066a440();
};

// FUNCTION: 0066a440
bool S::FUN_0066a440()
{
    return f_400c != 0;
}
