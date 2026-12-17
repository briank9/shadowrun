// STATUS: 75.0% partial (register choice differs)
struct HvByteHolder {
    char pad_0[4];
    unsigned char b_4;
    void FUN_00a755b0(unsigned char* out) const;
};

// FUNCTION: 00a755b0
void HvByteHolder::FUN_00a755b0(unsigned char* out) const
{
    *out = b_4;
}
