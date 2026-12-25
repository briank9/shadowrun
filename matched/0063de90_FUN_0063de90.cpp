// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0 of the object to 0x16.
struct S {
    int f_0;
    void FUN_0063de90();
};

// FUNCTION: 0063de90
void S::FUN_0063de90()
{
    f_0 = 0x16;
}
