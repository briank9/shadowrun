// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x6c];
    int f_6c;
    int FUN_005d1980();
};

// FUNCTION: 005d1980
int S::FUN_005d1980()
{
    return f_6c;
}
