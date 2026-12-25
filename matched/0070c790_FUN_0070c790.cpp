// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 4.
struct S {
    int f_0;
    void FUN_0070c790();
};

// FUNCTION: 0070c790
void S::FUN_0070c790()
{
    f_0 = 4;
}
