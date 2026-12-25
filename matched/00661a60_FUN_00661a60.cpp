// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 1 of the object.
struct S {
    char pad_0[0x1];
    char f_1;
    char FUN_00661a60();
};

// FUNCTION: 00661a60
char S::FUN_00661a60()
{
    return f_1;
}
