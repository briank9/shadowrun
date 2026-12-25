// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x1c1 of the object.
struct S {
    char pad_0[0x1c1];
    char f_1c1;
    char FUN_0093f360();
};

// FUNCTION: 0093f360
char S::FUN_0093f360()
{
    return f_1c1;
}
