// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the 32-bit value at offset 0x4c of the object to -1.
struct S {
    char pad_0[0x4c];
    int f_4c;
    void FUN_004b26c0();
};

// FUNCTION: 004b26c0
void S::FUN_004b26c0()
{
    f_4c = 0xffffffff;
}
