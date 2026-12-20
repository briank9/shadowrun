// STATUS: 8.1%
// FUNCTION: 00a52560
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct hkVector4 {
    float x, y, z, w;
};
struct hkCapsuleShape {
    char pad0[0x20];
    hkVector4 m_vertexA; // +0x20
    hkVector4 m_vertexB; // +0x30
    void getVertices(const unsigned short* ids, int numIds, hkVector4* out) const;
};
static inline void copyVertex(hkVector4& dst, const char* base, unsigned short id) {
    const hkVector4* src = (const hkVector4*)(base + id + 0x20);
    dst = *src;
    *(unsigned int*)&dst.w = (unsigned int)id | 0x3f000000u;
}
void hkCapsuleShape::getVertices(const unsigned short* ids, int numIds, hkVector4* out) const {
    int i = numIds - 1;
    const char* base = (const char*)this;
    for (; i >= 3; i -= 4) {
        copyVertex(out[0], base, ids[0]);
        copyVertex(out[1], base, ids[1]);
        copyVertex(out[2], base, ids[2]);
        copyVertex(out[3], base, ids[3]);
        ids += 4;
        out += 4;
    }
    for (; i >= 0; --i) {
        copyVertex(out[0], base, ids[0]);
        ids += 1;
        out += 1;
    }
}
