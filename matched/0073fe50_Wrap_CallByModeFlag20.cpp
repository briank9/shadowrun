// STATUS: MATCH
// DOES: [Network] Writes or reads a 32-bit number of a network message.
struct Wrap {
    char pad_0[4];
    int mode;       // +4
    void ReadBitsChecked(int v, int nbits);
    void WriteBits(int v, int nbits);
    void CallByModeFlag20(int v);
};

// FUNCTION: 0073fe50
void Wrap::CallByModeFlag20(int v)
{
    if (mode == 2) {
        ReadBitsChecked(v, 0x20);
        return;
    }
    WriteBits(v, 0x20);
}
