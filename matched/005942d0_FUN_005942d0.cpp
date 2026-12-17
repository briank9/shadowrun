// STATUS: MATCH
// Reads a 16-bit table entry at +8 (indexed by a dword argument) and masks it to 12 bits.
struct S {
    char pad_0[8];
    unsigned short arr[16];
    unsigned Flags(int i) const;
};

// FUNCTION: 005942d0
unsigned S::Flags(int i) const
{
    return arr[i] & 0xfff;
}
