// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the constraint from a point in each body and a path.
// NAME: hkPointToPathConstraintData_setInBodySpace
// hkPointToPathConstraintData::setInBodySpace-style: swap refcounted path, identity transforms, set pivots (x87)

struct hkVector4 {
    float x, y, z, w;
    void setZero4() { x = y = z = w = 0.0f; }
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    void setZero() {
        c0.x = 0.0f; c0.y = 0.0f; c0.z = 0.0f; c0.w = 0.0f;
        c1.x = 0.0f; c1.y = 0.0f; c1.z = 0.0f; c1.w = 0.0f;
        c2.x = 0.0f; c2.y = 0.0f; c2.z = 0.0f; c2.w = 0.0f;
    }
    void setIdentity() { setZero(); volatile float* d = &c0.x; d[0] = 1.0f; d[5] = 1.0f; d[10] = 1.0f; }
};

struct hkTransform {
    hkMatrix3 m_rotation;
    hkVector4 m_translation;
    void setIdentity() { m_rotation.setIdentity(); m_translation.setZero4(); }
};

class hkReferencedObject {
public:
    virtual void destroy(int);
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    void removeReference() { if (m_memSizeAndFlags != 0) { --m_referenceCount; if (m_referenceCount == 0) destroy(1); } }
};

struct hkPointToPathConstraintData {
    char pad0[0x18];
    hkReferencedObject* m_path;     // 18
    char pad1c[0x14];
    hkTransform m_transform_OS_KS[2]; // 30
    void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, hkReferencedObject* path);
};

// FUNCTION: 00ab6cb0
void hkPointToPathConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, hkReferencedObject* path)
{
    if (path) path->addReference();
    if (m_path) m_path->removeReference();
    m_path = path;
    m_transform_OS_KS[0].setIdentity();
    m_transform_OS_KS[1].setIdentity();
    __declspec(align(16)) const hkVector4* pa = &pivotA;
    m_transform_OS_KS[0].m_translation = *pa;
    m_transform_OS_KS[1].m_translation = pivotB;
}
