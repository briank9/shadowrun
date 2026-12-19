// STATUS: 46.9% /O1 /Gy hoists both stack-arg pushes above jne (29B vs 32B); shared ret tail vs separate ret 0xc
// FLAGS: /O1 /Gy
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
