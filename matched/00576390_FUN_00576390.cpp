// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x28];
    char f_28;
    char FUN_00576390();
};

// FUNCTION: 00576390
char S::FUN_00576390()
{
    return f_28;
}
