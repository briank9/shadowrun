// STATUS: MATCH
// DOES: [Network] Writes or reads 32 values of 16 bits of a network message, one after another.
struct Bitstream
{
    void Write16Bits(int v);
    void Write16x32(int v);
};

// FUNCTION: 0065e320
void Bitstream::Write16x32(int v)
{
    int n = 0x20;
    do {
        n = n - 1;
        Write16Bits(v);
        v = v + 2;
    } while (n != 0);
}
