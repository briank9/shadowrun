// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0xf8 of the object.
struct S {
    char pad_0[0xf8];
    int a[64];
    int FUN_004093c0(int i);
};

// FUNCTION: 004093c0
int S::FUN_004093c0(int i)
{
    return a[i];
}
