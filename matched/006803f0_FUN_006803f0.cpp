// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x20c of the object.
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
