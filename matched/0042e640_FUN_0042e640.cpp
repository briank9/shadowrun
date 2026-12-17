// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1];
    char f_1;
    char FUN_0042e640();
};

// FUNCTION: 0042e640
char S::FUN_0042e640()
{
    return f_1;
}
