// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 4.
struct S {
    int f_0;
    void FUN_0042c7c0();
};

// FUNCTION: 0042c7c0
void S::FUN_0042c7c0()
{
    f_0 = 4;
}
