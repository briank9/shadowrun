// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0xa68 of the object.
struct S {
    char pad_0[0xa68];
    int f_a68;
    int FUN_00770a40();
};

// FUNCTION: 00770a40
int S::FUN_00770a40()
{
    return f_a68;
}
