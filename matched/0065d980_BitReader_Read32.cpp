// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Reads the next 32-bit number of a message without moving on.
// NAME: Netlib::Bitstream::Peek32
struct BitReader {
    char pad0[8];
    unsigned char* m_data;
    char padc[8];
    unsigned m_bitPos;
    unsigned m_bitCap;
    char pad1c[0x15];
    unsigned char m_overflow;
    void Read32(unsigned* out);
};

// FUNCTION: 0065d980
void BitReader::Read32(unsigned* out) {
    m_overflow |= (m_bitCap - m_bitPos) < 32;
    if (!m_overflow) {
        unsigned pos = m_bitPos;
        unsigned* p = (unsigned*)(m_data + (pos >> 3));
        unsigned long long val = ((unsigned long long)p[1] << 32) | p[0];
        *out = (unsigned)(val >> (pos & 7));
        m_bitPos += 32;
    }
    if (!m_overflow) {
        m_bitPos -= 32;
    }
}
