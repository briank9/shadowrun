// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the 32-bit value at offset 0x20 of the object to zero.
struct S {
    char pad_0[0x20];
    int f_20;
    void FUN_005f7600();
};

// FUNCTION: 005f7600
void S::FUN_005f7600()
{
    f_20 = 0;
}
