// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_004bccb0();
};

// FUNCTION: 004bccb0
bool S::FUN_004bccb0()
{
    return f_8 == 0;
}
