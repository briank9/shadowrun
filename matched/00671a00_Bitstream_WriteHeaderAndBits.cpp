// STATUS: MATCH
// DOES: [Network] Writes or reads a block of bits of a network message: first its length as a 7-bit number, then the bits.
struct Bits {
    void WriteCode7(unsigned* p);
    void WriteBits(unsigned* p, unsigned n);
    void WriteHeaderAndBits(unsigned* p);
};

// FUNCTION: 00671a00
void Bits::WriteHeaderAndBits(unsigned* p)
{
    WriteCode7(p);
    WriteBits(p + 1, p[0]);
}
