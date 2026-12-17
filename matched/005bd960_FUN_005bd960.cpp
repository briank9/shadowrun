// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4c8];
    int f_4c8;
    int FUN_005bd960();
};

// FUNCTION: 005bd960
int S::FUN_005bd960()
{
    return f_4c8;
}
