// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to zero and sets the 32-bit value at offset 4 of the object to 0x80000000.
struct S {
    int f_0;
    int f_4;
    void FUN_00640690();
};

// FUNCTION: 00640690
void S::FUN_00640690()
{
    f_0 = 0;
    f_4 = 0x80000000;
}
