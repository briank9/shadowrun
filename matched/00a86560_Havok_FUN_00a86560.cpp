// STATUS: MATCH (returns the out pointer)
struct HvByteHolder2 {
    char pad_0[4];
    unsigned char b_4;
    unsigned char* FUN_00a86560(unsigned char* out) const;
};

// FUNCTION: 00a86560
unsigned char* HvByteHolder2::FUN_00a86560(unsigned char* out) const
{
    *out = b_4;
    return out;
}
