// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Adds 1 to the 32-bit value at offset 0x358 of the object.
struct S {
    char pad_0[0x358];
    int f_358;
    void FUN_00844f50();
};

// FUNCTION: 00844f50
void S::FUN_00844f50()
{
    f_358 += 1;
}
