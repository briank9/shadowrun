// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xd0];
    int f_d0;
    int FUN_008d6270();
};

// FUNCTION: 008d6270
int S::FUN_008d6270()
{
    return f_d0;
}
