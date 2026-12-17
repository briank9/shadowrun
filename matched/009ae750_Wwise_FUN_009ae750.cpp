// STATUS: 83.3% load goes to ecx (original loads into edx, then xor eax,eax; cmp eax,edx; sbb; neg)
struct WwiseCountHolder {
    char pad_0[0x10];
    unsigned count;
    int Wwise_FUN_009ae750() const;
};

// FUNCTION: 009ae750
int WwiseCountHolder::Wwise_FUN_009ae750() const
{
    unsigned c = count;
    c = c ? c : c;
    return 0u < c;
}
