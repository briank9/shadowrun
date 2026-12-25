// STATUS: MATCH (automatch: template stores)
// DOES: [Game modes] Adds 1 to the 32-bit value at offset 0x234 of the object.
struct S {
    char pad_0[0x234];
    int f_234;
    void FUN_00764570();
};

// FUNCTION: 00764570
void S::FUN_00764570()
{
    f_234 += 1;
}
