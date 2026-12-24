// STATUS: MATCH
// DOES: [Data] Writes a number of bits to a stream.
// NAME: IO::Stream::WriteBits
struct BitWriter {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(unsigned char* p, int n);
    unsigned m_bit;
    unsigned char m_cur;
    void PutBit(int b)
    {
        if (m_bit == (unsigned)-20) {
            m_bit = 0;
            m_cur = 0;
        }
        m_cur |= b << m_bit;
        if (++m_bit > 7) {
            Write(&m_cur, 1);
            m_cur = 0;
            m_bit = 0;
        }
    }
    BitWriter* PutBits(const unsigned char* src, int unused, unsigned count);
};

// FUNCTION: 0048f940
BitWriter* BitWriter::PutBits(const unsigned char* src, int unused, unsigned count)
{
    const unsigned char* p = src;
    int bit = 0;
    while (count > 0) {
        
        PutBit((*p & (1 << bit)) == (1 << bit));
        count--;
        if (++bit == 8) {
            p++;
            bit = 0;
        }
    }
    return this;
}
