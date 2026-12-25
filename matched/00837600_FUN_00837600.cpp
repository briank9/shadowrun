// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x490 of the object.
struct S {
    char pad_0[0x490];
    char f_490;
    char FUN_00837600();
};

// FUNCTION: 00837600
char S::FUN_00837600()
{
    return f_490;
}
