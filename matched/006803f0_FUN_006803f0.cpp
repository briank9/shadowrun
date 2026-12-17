// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x20c];
    char f_20c;
    char FUN_006803f0();
};

// FUNCTION: 006803f0
char S::FUN_006803f0()
{
    return f_20c;
}
