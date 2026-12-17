// STATUS: MATCH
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
