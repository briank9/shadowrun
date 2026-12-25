// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 4.
struct S {
    int f_0;
    void FUN_00637b10();
};

// FUNCTION: 00637b10
void S::FUN_00637b10()
{
    f_0 = 4;
}
