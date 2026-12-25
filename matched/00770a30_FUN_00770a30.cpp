// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0xa5c of the object.
struct S {
    char pad_0[0xa5c];
    int f_a5c;
    int FUN_00770a30();
};

// FUNCTION: 00770a30
int S::FUN_00770a30()
{
    return f_a5c;
}
