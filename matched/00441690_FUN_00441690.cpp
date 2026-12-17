// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x20a];
    char f_20a;
    char FUN_00441690();
};

// FUNCTION: 00441690
char S::FUN_00441690()
{
    return f_20a;
}
