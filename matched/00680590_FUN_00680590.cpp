// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xb8];
    int f_b8;
    int FUN_00680590();
};

// FUNCTION: 00680590
int S::FUN_00680590()
{
    return f_b8;
}
