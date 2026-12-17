// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xa68];
    int f_a68;
    int FUN_00770a40();
};

// FUNCTION: 00770a40
int S::FUN_00770a40()
{
    return f_a68;
}
