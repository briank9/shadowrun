// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1];
    char f_1;
    char FUN_00403350();
};

// FUNCTION: 00403350
char S::FUN_00403350()
{
    return f_1;
}
