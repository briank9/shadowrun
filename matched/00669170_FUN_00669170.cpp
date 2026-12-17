// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x4018];
    int f_4018;
    bool FUN_00669170();
};

// FUNCTION: 00669170
bool S::FUN_00669170()
{
    return f_4018 != 0;
}
