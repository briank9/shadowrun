// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the corner points with the given numbers; they are stored in groups of four.
// NAME: hkConvexVerticesShape_convertVertexIdsToVertices
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setInt24W(int i) { *(int*)&w = i | 0x3f000000; }
    void set(hkReal a, hkReal b, hkReal c) { x = a; y = b; z = c; }
};
struct hkFourTransposedPoints { hkVector4 m_x, m_y, m_z; };
typedef unsigned short hkpVertexId;
struct hkConvexVerticesShape {
    char pad0[0x40];
    hkFourTransposedPoints* m_rotatedVertices; // +0x40
    void getSupportingVertices(const hkpVertexId* ids, int numIds, hkVector4* out) const;
};
// FUNCTION: 00a67af0
void hkConvexVerticesShape::getSupportingVertices(const hkpVertexId* ids, int numIds, hkVector4* out) const
{
    for (int i = numIds - 1; i >= 0; i--) {
        int id = *ids++;
        const hkFourTransposedPoints& p = m_rotatedVertices[id >> 2]; int j = id & 3;
        hkVector4& v = *out++;
        v(0) = p.m_x(j); v(1) = p.m_y(j); v(2) = p.m_z(j);
        v.setInt24W(id); 
    }
}
