// STATUS: MATCH (automatch: template getter)
// DOES: [Data] Returns the byte at offset 0xd of the object.
struct S {
    char pad_0[0xd];
    char f_d;
    char FUN_0073fe40();
};

// FUNCTION: 0073fe40
char S::FUN_0073fe40()
{
    return f_d;
}
