// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xd];
    char f_d;
    char FUN_0073fe40();
};

// FUNCTION: 0073fe40
char S::FUN_0073fe40()
{
    return f_d;
}
