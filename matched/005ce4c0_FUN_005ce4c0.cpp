// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Subtracts 1 from the 32-bit value at offset 0x4b4 of the object.
struct S {
    char pad_0[0x4b4];
    int f_4b4;
    void FUN_005ce4c0();
};

// FUNCTION: 005ce4c0
void S::FUN_005ce4c0()
{
    f_4b4 += -0x1;
}
