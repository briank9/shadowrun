// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the constraint from the transforms of both bodies, a point, a path and the place of the path.
// NAME: hkPointToPathConstraintData_setInWorldSpace
// hkpPointToPathConstraintData::setInWorldSpace
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1); const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2); const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        set(nx, ny, nz, 0.0f);
    }
    void setTransformedInversePos(const struct hkTransform& t, const hkVector4& v);  // 0xb3c030
};
struct hkRotation { hkVector4 m_col0, m_col1, m_col2; };
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    void setMul(const hkTransform& a, const hkTransform& b);             // 0xb3cf00
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);   // 0xb3d020
    void set(const hkTransform& t);                                      // 0x5048d0
};
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    __forceinline void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    __forceinline void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0) delete this;
        }
    }
};
struct hkpParametricCurve : hkReferencedObject {
    virtual void v1();
    virtual void v2();
    virtual hkReal getNearestPoint(hkReal hint, const hkVector4& point, hkVector4& pointOnCurve);  // 0xc
    virtual void getTangent(hkReal t, hkVector4& tangent);      // 0x10
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void getBinormal(hkReal t, hkVector4& up);          // 0x20
};
struct hkpPointToPathConstraintData {
    char pad_0[0x18];
    hkpParametricCurve* m_path;
    char pad_1c[0x30 - 0x1c];
    hkTransform m_transformA;   // 0x30
    hkTransform m_transformB;   // 0x70
    void setInWorldSpace(const hkTransform& bodyATransform, const hkTransform& bodyBTransform,
                         const hkVector4& pivotA, hkpParametricCurve* path, const hkTransform& pathToBDesc);
};
// FUNCTION: 00ab6ac0
void hkpPointToPathConstraintData::setInWorldSpace(const hkTransform& bodyATransform, const hkTransform& bodyBTransform,
                                                   const hkVector4& pivotA, hkpParametricCurve* path, const hkTransform& pathToBDesc)
{
    if (path) path->addReference();
    if (m_path) m_path->removeReference();
    m_path = path;
    m_transformB.set(pathToBDesc);

    hkTransform pathToWorld;
    pathToWorld.setMul(bodyBTransform, pathToBDesc);
    hkVector4 pivotInPath;
    pivotInPath.setTransformedInversePos(pathToWorld, pivotA);

    hkReal t = m_path->getNearestPoint(0.0f, pivotInPath, pivotInPath);
    hkVector4 tangent;
    m_path->getTangent(t, tangent);
    hkVector4 up;
    m_path->getBinormal(t, up);
    hkVector4 perp;
    perp.setCross(tangent, up);

    hkTransform frame;
    frame.m_rotation.m_col0 = tangent;
    frame.m_rotation.m_col1 = up;
    frame.m_rotation.m_col2 = perp;
    frame.m_translation = pivotInPath;

    hkTransform frameInB;
    frameInB.setMul(pathToBDesc, frame);
    pathToWorld.setMul(bodyBTransform, frameInB);
    hkTransform frameInA;
    frameInA.setMulInverseMul(bodyATransform, pathToWorld);
    m_transformA.set(frameInA);
}


