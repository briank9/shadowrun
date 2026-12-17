// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0091f400();
};

// FUNCTION: 0091f400
bool S::FUN_0091f400()
{
    return f_4 == f_8;
}
