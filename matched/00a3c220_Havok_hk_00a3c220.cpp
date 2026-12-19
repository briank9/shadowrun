// STATUS: 91.4% pure ebx/ebp register swap (93 vs 93 bytes)
// FLAGS: /O2 /Gy

struct OutInfo {
    unsigned int m_ptr;
    unsigned int m_size;
    unsigned char m_offset;
};

struct hk_00a3c220 {
    char m_pad00[0x44];
    int m_offsetsBase;
    int m_count;
    int m_dataBase;
    int m_totalSize;
    int m_base;

    void getChunk(int idx, OutInfo* out);
};

// FUNCTION: 00a3c220
void hk_00a3c220::getChunk(int idx, OutInfo* out) {
    int* offsets = (int*)(m_offsetsBase + m_base);
    unsigned int addr = (unsigned int)(m_dataBase + m_base + offsets[idx]);
    unsigned char rem = (unsigned char)(addr & 0xf);
    out->m_ptr = addr & 0xfffffff0;
    out->m_offset = rem;
    if (idx != m_count - 1) {
        out->m_size = (unsigned int)(offsets[idx + 1] - offsets[idx]);
    } else {
        out->m_size = (unsigned int)(m_totalSize - offsets[idx]);
    }
    out->m_size = (rem + 0xf + out->m_size) & 0xfffffff0;
}
