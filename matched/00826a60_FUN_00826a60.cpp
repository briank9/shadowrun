// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0x5b4 of the object.
struct S {
    char pad_0[0x5b4];
    int f_5b4[0x40];
    int FUN_00826a60(int i);
};

// FUNCTION: 00826a60
int S::FUN_00826a60(int i)
{
    return f_5b4[i];
}
