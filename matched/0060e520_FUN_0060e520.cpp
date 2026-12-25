// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x6c of the object.
struct S {
    char pad_0[0x6c];
    int f_6c;
    int FUN_0060e520();
};

// FUNCTION: 0060e520
int S::FUN_0060e520()
{
    return f_6c;
}
