// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x238 of the object.
struct S {
    char pad_0[0x238];
    char f_238;
    char FUN_00751850();
};

// FUNCTION: 00751850
char S::FUN_00751850()
{
    return f_238;
}
