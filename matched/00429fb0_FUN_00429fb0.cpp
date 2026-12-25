// STATUS: MATCH (scratch: unlisted_2678 from scratch)
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0x14 of the object.
struct S {
    char pad_0[0x14];
    int f_14[64];
    int FUN_00429fb0(int i);
};

// FUNCTION: 00429fb0
int S::FUN_00429fb0(int i)
{
    return f_14[i];
}
