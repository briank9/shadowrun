// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x174];
    int f_174;
    bool FUN_0063ed00();
};

// FUNCTION: 0063ed00
bool S::FUN_0063ed00()
{
    return f_174 != 0;
}
