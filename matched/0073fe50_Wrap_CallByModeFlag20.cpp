// STATUS: 91.2% (partial; header was wrongly MATCH)
void __stdcall BitStream_ReadBitsChecked(int v, int nbits);
void __stdcall Bitstream_WriteBits(int v, int nbits);

struct Wrap {
    char pad_0[4];
    int mode;       // +4
    void CallByModeFlag20(int v);
};

// FUNCTION: 0073fe50
void Wrap::CallByModeFlag20(int v)
{
    if (mode != 2) {
        Bitstream_WriteBits(v, 0x20);
        return;
    }
    BitStream_ReadBitsChecked(v, 0x20);
}
