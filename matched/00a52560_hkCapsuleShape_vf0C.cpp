// STATUS: MATCH
// DOES: [Physics] Turns capsule vertex ids into the two end points of the capsule and stores each id in the unused fourth number.
// FLAGS: /O2 /Gy /GS- /EHs-c-
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setInt24W(int value) { reinterpret_cast<int*>(this)[3] = (value | 0x3f000000); }
};
struct hkCapsuleShape {
    char pad_0[0x20];
    hkVector4 m_vertexA;   // +0x20
    hkVector4 m_vertexB;   // +0x30
    void convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkVector4* verticesOut) const;
};

// FUNCTION: 00a52560
void hkCapsuleShape::convertVertexIdsToVertices(const unsigned short* ids, int numIds, hkVector4* verticesOut) const {
    for (int i = numIds - 1; i >= 0; i--) {
        int id = ids[0];
        *verticesOut = *(const hkVector4*)((const char*)&m_vertexA + id);
        verticesOut->setInt24W(id);
        ids++;
        verticesOut++;
    }
}
