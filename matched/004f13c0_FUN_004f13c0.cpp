// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x10d];
    char f_10d;
    char FUN_004f13c0();
};

// FUNCTION: 004f13c0
char S::FUN_004f13c0()
{
    return f_10d;
}
