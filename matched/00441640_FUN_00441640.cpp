// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc8];
    int f_c8;
    int FUN_00441640();
};

// FUNCTION: 00441640
int S::FUN_00441640()
{
    return f_c8;
}
