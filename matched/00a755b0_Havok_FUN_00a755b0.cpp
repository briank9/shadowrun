// STATUS: MATCH (returns the out pointer)
struct HvByteHolder {
    char pad_0[4];
    unsigned char b_4;
    unsigned char* FUN_00a755b0(unsigned char* out) const;
};

// FUNCTION: 00a755b0
unsigned char* HvByteHolder::FUN_00a755b0(unsigned char* out) const
{
    *out = b_4;
    return out;
}
