// STATUS: MATCH (volatile read-modify-write of the flag dword at +0x30)
// DOES: [Core] Clears the bits 0x100 in the 32-bit value at offset 0x30 of the object.
struct S {
    char pad_0[0x30];
    unsigned f_30;
    void FUN_0047afb0();
};

// FUNCTION: 0047afb0
void S::FUN_0047afb0()
{
    unsigned v = *(volatile unsigned*)&f_30;
    *(volatile unsigned*)&f_30 = v &= 0xfffffeff;
}
