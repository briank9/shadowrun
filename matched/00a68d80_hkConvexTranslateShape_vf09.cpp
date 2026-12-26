// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS
// DOES: [Physics] Gives the spheres of the child shape, moved with the shape.
// NAME: hkConvexTranslateShape_getCollisionSpheres
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
        w = a.w + b.w;
    }
};
struct hkConvexShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int getNumCollisionSpheres() const; // +0x20
    virtual const hkVector4* getCollisionSpheres(hkVector4* sphereBuffer) const; // +0x24
};
struct hkConvexTranslateShape {
    char pad0[0x18];
    hkConvexShape* m_childShape; // +0x18
    int pad1c;
    hkVector4 m_translation;     // +0x20
    const hkVector4* getCollisionSpheres(hkVector4* sphereBuffer) const;
};

// FUNCTION: 00a68d80
const hkVector4* hkConvexTranslateShape::getCollisionSpheres(hkVector4* sphereBuffer) const {
    const hkVector4* src = m_childShape->getCollisionSpheres(sphereBuffer);
    hkVector4* dst = sphereBuffer;
    int n = m_childShape->getNumCollisionSpheres();
    for (int i = 0; i < n; ++i) {
        dst->setAdd4(*src, m_translation);
        src++;
        dst++;
    }
    return sphereBuffer;
}
