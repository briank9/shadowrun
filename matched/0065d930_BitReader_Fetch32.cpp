// FUNCTION: 0x0065d930
// STATUS: MATCH (64-bit shift from lo|hi<<32, /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Network] Reads a 32-bit number from a message.
// NAME: Netlib::Bitstream::Read32

struct BitReader {
    int pad0[2];
    unsigned char* m_buf;   // 0x08
    int pad1[2];
    unsigned int m_pos;     // 0x14
    unsigned int m_end;     // 0x18
    int pad2[5];
    unsigned char pad3;     // 0x30
    unsigned char m_eof;    // 0x31

    void Fetch32(unsigned int* out);
};

void BitReader::Fetch32(unsigned int* out) {
    m_eof |= (m_end - m_pos) < 32;
    if (!m_eof) {
        unsigned int* p = (unsigned int*)(m_buf + (m_pos >> 3));
        unsigned __int64 v = (unsigned __int64)p[0] | ((unsigned __int64)p[1] << 32);
        *out = (unsigned int)(v >> (m_pos & 7));
        m_pos += 32;
    }
}
