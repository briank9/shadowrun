// STATUS: MATCH
// DOES: [Effects] Sets the given bits in the value at offset 0x58.
struct S {
    char pad_0[0x58];
    unsigned f_58;
    void FUN_006bf7e0(unsigned v);
};

// FUNCTION: 006bf7e0
void S::FUN_006bf7e0(unsigned v)
{
    f_58 |= v;
}
