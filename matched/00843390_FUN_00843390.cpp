// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x48c of the object.
struct S {
    char pad_0[0x48c];
    char f_48c;
    char FUN_00843390();
};

// FUNCTION: 00843390
char S::FUN_00843390()
{
    return f_48c;
}
