// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 8 of the object.
struct S {
    char pad_0[0x8];
    unsigned char f_8;
    int FUN_005bb8f0();
};

// FUNCTION: 005bb8f0
int S::FUN_005bb8f0()
{
    return f_8;
}
