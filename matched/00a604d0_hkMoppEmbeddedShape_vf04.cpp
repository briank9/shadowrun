// STATUS: 5.6%
// FUNCTION: 0x00a604d0
// FLAGS: /O2 /Gy
struct hkMoppEmbeddedShape {
    char pad0[0x8];
    unsigned char* m_code;
    char pad1[0x4c];
    unsigned char* volatile m_data;
    int m_stride;
    unsigned int getUserData(unsigned int key);
};
unsigned int hkMoppEmbeddedShape::getUserData(unsigned int key) {
    if (!m_data) return 0;
    unsigned char* p = m_code + ((key >> 8) << 9);
    p += ((unsigned int)p[1] << 8) | p[2];
    unsigned char idx = p[0x20 + p[0xc] * 6 + p[0xd] * 5 + (key & 0xff)];
    return *(unsigned int*)(m_data + idx * m_stride);
}
