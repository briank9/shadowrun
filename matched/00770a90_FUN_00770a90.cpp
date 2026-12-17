// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x440];
    char f_440;
    char FUN_00770a90();
};

// FUNCTION: 00770a90
char S::FUN_00770a90()
{
    return f_440;
}
