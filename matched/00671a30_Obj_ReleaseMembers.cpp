// STATUS: MATCH
struct Bits {
    void WriteCode7(unsigned* p);
    void WriteBits(unsigned* p, unsigned n);
    void WriteHeaderAndBits(unsigned* p);
};

// FUNCTION: 00671a30
void Bits::WriteHeaderAndBits(unsigned* p)
{
    WriteCode7(p);
    WriteBits(p + 1, p[0]);
}
