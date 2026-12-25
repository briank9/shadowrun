// STATUS: MATCH
// DOES: [Network] Writes or reads 4 values of 16 bits of a network message, one after another.
struct BitReader
{
    void Read16(int v);
    void Read16x4(int v);
};

// FUNCTION: 0067beb0
void BitReader::Read16x4(int v)
{
    int n = 4;
    do {
        n = n - 1;
        Read16(v);
        v = v + 2;
    } while (n != 0);
}
