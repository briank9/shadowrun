// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x78];
    int f_78;
    int FUN_00985670();
};

// FUNCTION: 00985670
int S::FUN_00985670()
{
    return f_78;
}
