// STATUS: MATCH
// NAME: Netlib::Bitstream::SetPosition
// DOES: [Network] Sets the place in a message; marks an error instead when it lies behind the end.
struct BitReader {
    char pad_0[0x14];
    unsigned int f14;
    unsigned int f18;
    char pad_1c[0x31 - 0x1c];
    unsigned char f31;
    void SetPosition(unsigned int v);
};
// FUNCTION: 0065d210
void BitReader::SetPosition(unsigned int v)
{
    unsigned char over = v > f18;
    f31 |= over;
    if (f31 == 0) f14 = v;
}
