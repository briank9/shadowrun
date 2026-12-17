// STATUS: MATCH (automatch: twin of 0069f2a0)
struct ByStateFwd {
    char pad_00[4];
    int state4;
    void BitReader_Fetch32(int);
    void BitWriter_Flush32(int);
    void Forward(int unused, int a);
};

// FUNCTION: 006a2450
void ByStateFwd::Forward(int, int a) {
    if (state4 == 2) {
        BitReader_Fetch32(a);
        return;
    }
    BitWriter_Flush32(a);
}
