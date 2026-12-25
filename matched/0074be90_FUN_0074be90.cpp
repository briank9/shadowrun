// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0xe0 of the object.
struct S {
    char pad_0[0xe0];
    char f_e0;
    char FUN_0074be90();
};

// FUNCTION: 0074be90
char S::FUN_0074be90()
{
    return f_e0;
}
