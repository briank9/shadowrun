// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0xe80];
    int f_e80;
    bool FUN_0063ee70();
};

// FUNCTION: 0063ee70
bool S::FUN_0063ee70()
{
    return f_e80 == 3;
}
