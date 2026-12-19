// FUNCTION: 0x00a69340
// STATUS: PARTIAL (15.6%)
// FLAGS: /O2 /Gy /EHsc
extern void* g_convexVtbl;
extern void* g_singleVtbl;
struct Mat4 {
    void CopyFrom(const void* src);
    char pad[0x40];
};
struct hkShape {
    void* m_vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int m_userData;
    int m_type;
    float m_radius;
};
struct hkConvexTransformShape {
    void* m_vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int m_userData;
    int m_type;
    float m_radius;
    void* m_containerVtbl;
    hkShape* m_childShape;
    int pad1c;
    Mat4 m_transform;
    hkConvexTransformShape(hkShape* child, const void* mat);
};
hkConvexTransformShape::hkConvexTransformShape(hkShape* child, const void* mat)
    : m_radius(child->m_radius),
      m_referenceCount(1),
      m_userData(0),
      m_type(0xd),
      m_vtbl(&g_convexVtbl),
      m_containerVtbl(&g_singleVtbl),
      m_childShape(child) {
    if (child->m_memSizeAndFlags != 0) {
        child->m_referenceCount++;
    }
    m_transform.CopyFrom(mat);
}
