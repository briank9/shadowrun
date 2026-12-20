// STATUS: 5.4%
// FUNCTION: 00a699f0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct hkTransform {
    hkVector4 col0, col1, col2, trans;
};
struct hkChildShape {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(const hkVector4* dirs, int numDirs, hkVector4* out);
};
struct hkConvexTransformShape {
    char pad0[0x18];
    hkChildShape* m_child; // +0x18
    char pad1c[4];
    hkTransform m_transform; // +0x20
    void vf0C(const hkVector4* dirs, int numDirs, hkVector4* out) const;
};

void hkConvexTransformShape::vf0C(const hkVector4* dirs, int numDirs, hkVector4* out) const
{
    m_child->vf30(dirs, numDirs, out);
    hkTransform t = m_transform;
    for (int i = numDirs - 1; i >= 0; i--) {
        float x = out[i].x;
        float y = out[i].y;
        float z = out[i].z;
        out[i].x = t.trans.x + z * t.col2.x + x * t.col0.x + y * t.col1.x;
        out[i].y = t.col2.y * z + x * t.col0.y + y * t.col1.y + t.trans.y;
        out[i].z = z * t.col2.z + x * t.col0.z + t.col1.z * y + t.trans.z;
    }
}
