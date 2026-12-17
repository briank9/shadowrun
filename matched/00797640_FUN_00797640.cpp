// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xd0];
    char f_d0;
    char FUN_00797640();
};

// FUNCTION: 00797640
char S::FUN_00797640()
{
    return f_d0;
}
