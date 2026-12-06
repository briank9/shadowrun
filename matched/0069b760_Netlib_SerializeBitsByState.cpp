// STATUS: 28.6% original hoists the two stack-arg pushes above the state test; ours pushes inside each branch
void __stdcall BitStream_ReadBitsChecked(int, int);
void __stdcall Bitstream_WriteBits(int, int);
struct ByStateSer {
    char pad_00[4];
    int state4;
    void Serialize(int unused, int a, int b);
};

// FUNCTION: 0069b760
void ByStateSer::Serialize(int, int a, int b) {
    if (state4 == 2) {
        BitStream_ReadBitsChecked(a, b);
        return;
    }
    Bitstream_WriteBits(a, b);
}
