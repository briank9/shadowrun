// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies two lists with a common length and leaves out the empty entries at the end.
// NAME: Wwise::PlayHistory_Copy

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

struct SrcBlocks {
    unsigned long len;
    unsigned char buf1[0x20];
    unsigned char buf2[0x20];
};

struct Obj {
    char pad[0x14c];
    unsigned long m_len;
    unsigned char m_buf1[0x20];
    unsigned char m_buf2[0x20];

    void CopyBlocks(const SrcBlocks* pSrc);
};

// FUNCTION: 009be410
void Obj::CopyBlocks(const SrcBlocks* pSrc) {
    m_len = pSrc->len;
    memcpy(m_buf1, pSrc->buf1, m_len);
    memcpy(m_buf2, pSrc->buf2, m_len);
    while (m_len && m_buf2[m_len - 1] == 0) {
        --m_len;
    }
}
