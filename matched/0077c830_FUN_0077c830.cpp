// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Subtracts 1 from the 32-bit value at offset 0x248 of the object.
struct S {
    char pad_0[0x248];
    int f_248;
    void FUN_0077c830();
};

// FUNCTION: 0077c830
void S::FUN_0077c830()
{
    f_248 += -0x1;
}
