// STATUS: 75.0% cur (dst copy) spilled late and k/rem in edi/ebp swapped; structure + n param-slot double home match
struct BitReader {
    virtual void v0(); virtual void v1();
    virtual int More();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(unsigned char* p, int n);
    int m_bit;
    unsigned char m_cur;
    __forceinline void ReadByte(unsigned char*& dst, unsigned n)
    {
        unsigned char* p = dst;
        *p = 0;
        unsigned k = n;
        if (k > 8 - m_bit) k = 8 - m_bit;
        *p = (0xff >> (8 - k)) & (m_cur >> m_bit);
        m_bit += k;
        if (m_bit == 8) {
            int rem = n - k;
            if (More()) Read(&m_cur, 1);
            dst++;
            m_bit = 0;
            if (rem) {
                *p |= ((0xff >> (8 - rem)) & m_cur) << k;
                m_bit = rem;
            }
        }
    }
    BitReader* ReadBits(unsigned char* dst, unsigned count);
};

// FUNCTION: 0048fe10
BitReader* BitReader::ReadBits(unsigned char* dst, unsigned count)
{
    if (m_bit == -20) {
        Read(&m_cur, 1);
        m_bit = 0;
    }
    unsigned left = count;
    while (left > 0) {
        unsigned n = 8;
        if (left < 8) n = left;
        ReadByte(dst, n);
        left -= n;
    }
    return this;
}
