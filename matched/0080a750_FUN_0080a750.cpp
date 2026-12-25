// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the 32-bit value at offset 0x354 of the object to zero.
struct S {
    char pad_0[0x354];
    int f_354;
    void FUN_0080a750();
};

// FUNCTION: 0080a750
void S::FUN_0080a750()
{
    f_354 = 0;
}
