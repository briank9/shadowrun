// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x425];
    char f_425;
    char FUN_0093b970();
};

// FUNCTION: 0093b970
char S::FUN_0093b970()
{
    return f_425;
}
