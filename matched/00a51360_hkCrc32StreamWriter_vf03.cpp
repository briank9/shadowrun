// STATUS: MATCH
// FUNCTION: 0x00a51360
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Core] Takes bytes into the CRC-32 check number.
// NAME: hkCrc32StreamWriter_write

unsigned int __cdecl hk_00a512e0(unsigned int b);

struct hkCrc32StreamWriter {
    void* vptr;
    int m_04;
    unsigned int m_crc;

    int vf03(const unsigned char* buf, int n);
};

int hkCrc32StreamWriter::vf03(const unsigned char* buf, int n)
{
    unsigned int crc = m_crc;
    for (int i = 0; i < n; ++i) {
        crc = (crc >> 8) ^ hk_00a512e0((buf[i] ^ crc) & 0xff);
    }
    m_crc = crc;
    return n;
}
