// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x39 of the object.
struct S {
    char pad_0[0x39];
    char f_39;
    char FUN_0074a370();
};

// FUNCTION: 0074a370
char S::FUN_0074a370()
{
    return f_39;
}
