// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x1c8 of the object.
struct Table1c8 {
    char pad_0[0x1c8];
    unsigned int* data;

    unsigned int GetDwordAt(int idx);
};

// FUNCTION: 00802f90
unsigned int Table1c8::GetDwordAt(int idx)
{
    return data[idx];
}
