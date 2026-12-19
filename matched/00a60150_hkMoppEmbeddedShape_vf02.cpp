// FUNCTION: 0x00a60150
// NAME: hkMoppEmbeddedShape::vf02
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct hkMoppEmbeddedShape {
    void* vtbl;
    int m4;
    unsigned char* m_data;
    unsigned int m_size;
    int vf02();
};
int hkMoppEmbeddedShape::vf02() {
    unsigned char* p = m_data + 4;
    unsigned int maxChunks = m_size >> 9;
    for (unsigned int i = 0; ; ++i) {
        int count = (int)(((unsigned int)p[-1] << 8) | p[0]);
        if (count > 0) return (int)(i << 8);
        if (i == maxChunks) return -1;
        p += 0x200;
    }
}
