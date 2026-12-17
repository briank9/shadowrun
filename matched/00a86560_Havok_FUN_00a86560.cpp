// STATUS: 75.0% partial (register choice differs)
struct HvByteHolder2 {
    char pad_0[4];
    unsigned char b_4;
    void FUN_00a86560(unsigned char* out) const;
};

// FUNCTION: 00a86560
void HvByteHolder2::FUN_00a86560(unsigned char* out) const
{
    *out = b_4;
}
