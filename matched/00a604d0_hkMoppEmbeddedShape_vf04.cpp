// STATUS: 96.5% 86/86B; only final cmp/jne jump encoding differs
// FUNCTION: 0x00a604d0
// FLAGS: /O2 /Gy /EHs-c- /MT
struct hkMoppEmbeddedShape {
    char pad0[0x8];
    unsigned char* m_code;
    char pad1[0x4c];
    int m_data;
    int m_stride;
    unsigned int getUserData(unsigned int key);
};
unsigned int hkMoppEmbeddedShape::getUserData(unsigned int key) {
    if (m_data == 0) return 0;
    unsigned char* p = m_code + (key >> 8) * 0x200;
    p += ((unsigned int)p[1] << 8) | p[2];
    unsigned int idx = p[0x20 + p[0xc] * 6 + p[0xd] * 5 + (key & 0xff)];
    unsigned int off = idx * m_stride;
    return *(unsigned int*)(off + *(int volatile*)&m_data);
}
