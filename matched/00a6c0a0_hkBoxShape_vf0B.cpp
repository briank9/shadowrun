// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS
// DOES: [Physics] Finds the corner of a box that is farthest in a direction, from the signs of the direction.
// NAME: hkBoxShape_getSupportingVertex
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline void setMulSigns4(const hkVector4& a, const hkVector4& b) {
        const unsigned* pa = (const unsigned*)&a;
        const unsigned* pb = (const unsigned*)&b;
        unsigned* pd = (unsigned*)this;
        pd[0] = pa[0] ^ (pb[0] & 0x80000000u);
        pd[1] = pa[1] ^ (pb[1] & 0x80000000u);
        pd[2] = pa[2] ^ (pb[2] & 0x80000000u);
        pd[3] = pa[3] ^ (pb[3] & 0x80000000u);
    }
    __forceinline void setInt24W(int v) {
        *(unsigned*)&w = (static_cast<unsigned>(v) & 0x00ffffffu) | 0x3f000000u;
    }
};
struct hkBoxShape {
    char pad[0x20];
    hkVector4 m_halfExtents;
    void getSupportingVertexImpl(const hkVector4& direction, hkVector4& supportingVertexOut) const;
};

// FUNCTION: 00a6c0a0
void hkBoxShape::getSupportingVertexImpl(const hkVector4& direction, hkVector4& supportingVertexOut) const {
    hkVector4 s = m_halfExtents;
    *(unsigned*)&s.x ^= (*(const unsigned*)&direction.x & 0x80000000u);
    *(unsigned*)&s.y ^= (*(const unsigned*)&direction.y & 0x80000000u);
    *(unsigned*)&s.z ^= (*(const unsigned*)&direction.z & 0x80000000u);
    *(unsigned*)&s.w ^= (*(const unsigned*)&direction.w & 0x80000000u);
    float sx = s.x, sy = s.y, sz = s.z, sw = s.w;
    int mask = (sx < 0.0f ? 8 : 0) | (sy < 0.0f ? 4 : 0) | (sz < 0.0f ? 2 : 0) | (sw < 0.0f ? 1 : 0);
    s.setInt24W(mask & 0xe);
    supportingVertexOut.x = sx;
    supportingVertexOut.y = sy;
    supportingVertexOut.z = sz;
    supportingVertexOut.w = s.w;
}
