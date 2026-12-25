// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0x46c of the object.
struct S {
    char pad_0[0x46c];
    int f_46c;
    int FUN_005bd8c0();
};

// FUNCTION: 005bd8c0
int S::FUN_005bd8c0()
{
    return f_46c;
}
