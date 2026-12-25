// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x1c8 of the object; the index has 16 bits.
// Table lookup: returns tbl[i] where tbl is the pointer at +0x1c8 and i is an unsigned short argument.
struct S {
    char pad_0[0x1c8];
    int* tbl;
    int Get(unsigned short i) const;
};

// FUNCTION: 00518010
int S::Get(unsigned short i) const
{
    return tbl[i];
}
