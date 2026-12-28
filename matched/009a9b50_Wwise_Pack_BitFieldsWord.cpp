// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Packs the format of sound data into two values: sample rate, channels, bits per sample, block size and two more marks.
// NAME: Wwise::MediaFormat_Set
struct Packed {
    int m_id;
    unsigned int m_bits;
    void Pack(int id, int a, int b, int c, int d, int e, int f);
};

// FUNCTION: 009a9b50
void Packed::Pack(int id, int a, int b, int c, int d, int e, int f) {
    m_id = id;
    m_bits = ((((((f & 3) << 2) | (e & 3)) << 2) | (d & 3)) << 5 | (c & 0x1f)) << 6;
    m_bits = ((m_bits | (b & 0x3f)) << 4) | (a & 0xf);
}
