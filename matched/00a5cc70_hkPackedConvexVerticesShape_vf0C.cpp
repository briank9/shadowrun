// STATUS: MATCH
// FILLER: J_(id & 3) is a no-code knob (x ? x : x); it keeps the byte offset in its own register.
// COMPILER: RTM
// FUNCTION: 00a5cc70
// NAME: hkPackedConvexVerticesShape::vf0C
// SIZE: 955
// FLAGS: /O2 /Gy
// DOES: [Physics] Unpacks the corner points with the given numbers from a convex shape with packed corners.
// hkPackedConvexVerticesShape::convertVertexIdsToVertices (stock Havok).
typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkVertexId;

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setInt24W(int i) { *(int*)&w = i | 0x3f000000; }
};
struct hkPackedConvexVerticesShape {
    struct FourVectors { hkUint8 m_x[4]; hkUint8 m_y[4]; hkUint8 m_z[4]; };
    char pad_0[0x20];
    hkVector4 m_aabbMin;            // 0x20
    hkVector4 m_aabbExtents;        // 0x30
    FourVectors m_vertices[1];      // 0x40
    void convertVertexIdsToVertices(const hkVertexId* ids, int numIds, hkVector4* verticesOut) const;
};

void hkPackedConvexVerticesShape::convertVertexIdsToVertices(const hkVertexId* ids, int numIds, hkVector4* verticesOut) const
{
    hkVector4 scale;
    scale.x = m_aabbExtents.x * (double)(1.0f / 255.0f);
    scale.y = m_aabbExtents.y * (double)(1.0f / 255.0f);
    scale.z = m_aabbExtents.z * (double)(1.0f / 255.0f);
    for (int i = 0; i < numIds; i++) {
        unsigned int id = ids[i];
        const hkUint8* p = &m_vertices[id >> 2].m_x[J_(id & 3)]; // FILLER: see the header
        hkVector4 v;
        v.x = (hkReal)p[0];
        v.y = (hkReal)p[4];
        v.z = (hkReal)p[8];
        v.setInt24W(id);
        v.x = v.x * scale.x + m_aabbMin.x;
        v.y = v.y * scale.y + m_aabbMin.y;
        v.z = v.z * scale.z + m_aabbMin.z;
        verticesOut[i] = v;
    }
}
