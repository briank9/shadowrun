// STATUS: MATCH (from scratch: thiscall indexed read of a pointer field)
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int* f_24;
    int FUN_00562d50(int i);
};

// FUNCTION: 00562d50
int S::FUN_00562d50(int i)
{
    return f_24[i];
}
