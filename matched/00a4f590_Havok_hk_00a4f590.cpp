// FLAGS: /O2 /Gy
extern "C" void* __cdecl hk_memmove(void* dst, const void* src, unsigned int n);
struct Stream {
    char pad0[0xc];
    char* m_buf;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    void compact();
};

// FUNCTION: 00a4f590
void Stream::compact() {
    int start = m_1c;
    if (start < 0) {
        m_10 = 0;
        m_14 = 0;
        return;
    }
    int size = m_10 - start;
    if (size > m_20) {
        m_10 = 0;
        m_14 = 0;
        m_1c = -1;
        m_20 = -1;
        return;
    }
    if (start > 0) {
        int rem = size % 0x200;
        int pad = rem ? (0x200 - rem) : 0;
        hk_memmove(m_buf + pad, m_buf + start, (unsigned int)size);
        int blocks = (size / 0x200) + (rem ? 1 : 0);
        m_1c = pad;
        m_10 = blocks * 0x200;
        m_14 = blocks * 0x200;
    }
}
