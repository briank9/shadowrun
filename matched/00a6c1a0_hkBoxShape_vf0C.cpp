// STATUS: MATCH
// hkBoxShape::convertVertexIdsToVertices: out = halfExtents * sign table[id], w = id with 0.5 exponent tag (setInt24W)
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Works out the corners of a box that belong to the given corner numbers.
// NAME: hkBoxShape_convertVertexIdsToVertices
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setInt24W(int v) { *(int*)&w = v | 0x3f000000; }
};

struct VertexSign { float a, b; };             // ids address the sign table in 8-byte steps
extern const VertexSign g_boxVertexSigns[];    // 0x00fcdb70

struct hkBoxShape {
    char pad00[0x20];
    hkVector4 m_halfExtents;   // +0x20

    void vf0C(const unsigned short* ids, int numIds, hkVector4* out);
};

// FUNCTION: 00a6c1a0
void hkBoxShape::vf0C(const unsigned short* ids, int numIds, hkVector4* out) {
    for (int i = numIds - 1; i >= 0; i--) {
        out->setMul4(*(const hkVector4*)&g_boxVertexSigns[ids[0]], m_halfExtents);
        out->setInt24W(ids[0]);
        ids++;
        out++;
    }
}
