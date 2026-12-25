// STATUS: MATCH (automatch: template getter)
// DOES: [Loading] Returns the 32-bit value at offset 0x19c of the object.
struct S {
    char pad_0[0x19c];
    int f_19c;
    int FUN_0071d990();
};

// FUNCTION: 0071d990
int S::FUN_0071d990()
{
    return f_19c;
}
