// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 3.
struct S {
    int f_0;
    void FUN_00637b60();
};

// FUNCTION: 00637b60
void S::FUN_00637b60()
{
    f_0 = 3;
}
