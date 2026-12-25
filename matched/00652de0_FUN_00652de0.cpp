// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x5d of the object.
struct S {
    char pad_0[0x5d];
    char f_5d;
    char FUN_00652de0();
};

// FUNCTION: 00652de0
char S::FUN_00652de0()
{
    return f_5d;
}
