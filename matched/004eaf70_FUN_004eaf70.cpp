// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_004eaf70();
};

// FUNCTION: 004eaf70
bool S::FUN_004eaf70()
{
    return f_8 == 0;
}
