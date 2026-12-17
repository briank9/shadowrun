// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xb8];
    int f_b8;
    int FUN_0068ca90();
};

// FUNCTION: 0068ca90
int S::FUN_0068ca90()
{
    return f_b8;
}
