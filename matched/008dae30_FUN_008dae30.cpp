// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x5d of the object.
struct S {
    char pad_0[0x5d];
    char f_5d;
    char FUN_008dae30();
};

// FUNCTION: 008dae30
char S::FUN_008dae30()
{
    return f_5d;
}
