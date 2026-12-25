// STATUS: MATCH (from scratch: thiscall pointer-field index)
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 8 of the object.
struct S {
    char pad_0[0x8];
    int* f_8;
    int FUN_0061dbd0(int i);
};

// FUNCTION: 0061dbd0
int S::FUN_0061dbd0(int i)
{
    return f_8[i];
}
