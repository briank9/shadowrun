// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x5c of the object.
struct S {
    char pad_0[0x5c];
    char f_5c;
    char FUN_008dae20();
};

// FUNCTION: 008dae20
char S::FUN_008dae20()
{
    return f_5c;
}
