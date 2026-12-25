// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x21c of the object.
struct S {
    char pad_0[0x21c];
    int f_21c;
    int FUN_00751810();
};

// FUNCTION: 00751810
int S::FUN_00751810()
{
    return f_21c;
}
