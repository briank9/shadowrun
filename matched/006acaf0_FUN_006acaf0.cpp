// STATUS: MATCH (bit 1 of the dword at +0x190)
struct S {
    char pad_0[0x190];
    unsigned f_190;
    unsigned FUN_006acaf0() const;
};

// FUNCTION: 006acaf0
unsigned S::FUN_006acaf0() const
{
    return (f_190 >> 1) & 1;
}
