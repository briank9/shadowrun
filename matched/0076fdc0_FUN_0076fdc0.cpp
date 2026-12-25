// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0x254 of the object.
struct S {
    char pad_0[0x254];
    int f_254[0x40];
    int FUN_0076fdc0(int i);
};

// FUNCTION: 0076fdc0
int S::FUN_0076fdc0(int i)
{
    return f_254[i];
}
