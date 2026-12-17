// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4b4];
    int f_4b4;
    int FUN_005bd970();
};

// FUNCTION: 005bd970
int S::FUN_005bd970()
{
    return f_4b4;
}
