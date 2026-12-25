// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Adds 1 to the 32-bit value at offset 0xbc0 of the object.
struct S {
    char pad_0[0xbc0];
    int f_bc0;
    void FUN_008eb130();
};

// FUNCTION: 008eb130
void S::FUN_008eb130()
{
    f_bc0 += 1;
}
