// STATUS: MATCH
// DOES: [Physics] Converts vertex ids of a convex piece shape to triangle corner positions with the id stored in w.
// FUNCTION: 00a718f0
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct __declspec(align(16)) hkVector4 { float x, y, z, w;  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; } };
struct hkCdVertex : hkVector4 { __forceinline void setInt24W(int v) { *(int*)&w = v | 0x3f000000; } };
struct hkTriangleShape { virtual void vf00(); char pad[0xc]; hkVector4 m_verts[3]; __forceinline const hkVector4& getVertex(int i) const { return m_verts[i]; } };
struct hkShapeContainer {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual const hkTriangleShape* getChildShape(unsigned int key, char* buffer) const;
};
struct hkShapeCollection { char pad[0x10]; hkShapeContainer m_container; };
struct hkConvexPieceShape {
    char pad00[0x20];
    hkShapeCollection* m_collection;
    unsigned int* m_triangleIds;
    void convert(const unsigned short* ids, int n, hkCdVertex* out) const;
};
void hkConvexPieceShape::convert(const unsigned short* ids, int n, hkCdVertex* out) const {
    for (int i = n - 1; i >= 0; i--) {
        int vid = ids[0];
        int tri = vid / 3; int k = vid - tri * 3;
        __declspec(align(16)) char buf[512];
        const hkTriangleShape* ts = m_collection->m_container.getChildShape(m_triangleIds[tri], buf);
        (hkVector4&)*out = ts->getVertex(k); out->setInt24W(vid); out++; ids++;
    }
}
