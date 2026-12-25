// STATUS: MATCH
// DOES: [Containers] Returns whether the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 8 of the object is greater than zero.
struct S {
    char pad_0[0x8];
    int* f_8;
    bool FUN_00545b50(int i);
};

// FUNCTION: 00545b50
bool S::FUN_00545b50(int i)
{
    return f_8[i] > 0;
}
