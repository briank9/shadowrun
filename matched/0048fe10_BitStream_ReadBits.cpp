// STATUS: MATCH
// DOES: [Data] Reads a given number of bits from a buffered stream into a byte array, eight bits per output byte.
// NOTE: the _ReadWriteBarrier pair emits no code; it counts as one more use of dst and gives it the callee-saved register.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct BitReader {
    virtual void v0(); virtual void v1();
    virtual int More();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(unsigned char* p, int n);
    int m_bit;               // bits of m_cur already used, -20 = nothing read yet
    unsigned char m_cur;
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
        unsigned char* cur = dst;
        *dst = 0;
        unsigned n = 8;
        if (left < 8) n = left;
        unsigned k = n;
        {
            unsigned avail = 8 - m_bit;
            if (k > avail) k = avail;
        }
        *dst = (0xff >> (8 - k)) & (m_cur >> m_bit);
        m_bit += k;
        if ((int)dst > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
        if (m_bit == 8) {
            int rem = n - k;
            if (More()) Read(&m_cur, 1);
            m_bit = 0;
            dst++;
            if (rem) {
                *cur |= ((0xff >> (8 - rem)) & m_cur) << k;
                m_bit = rem;
            }
        }
        left -= n;
    }
    return this;
}
