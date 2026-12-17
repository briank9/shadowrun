// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x113c];
    int f_113c;
    bool FUN_0072c040();
};

// FUNCTION: 0072c040
bool S::FUN_0072c040()
{
    return f_113c != 0;
}
