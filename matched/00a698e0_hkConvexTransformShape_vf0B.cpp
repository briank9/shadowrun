// STATUS: 3.0% x87 matrix transform scheduling differs
// FLAGS: /O2 /Gy
struct Vec4 {
    float x, y, z, w;
};

struct hkChildShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void vA();
    virtual void getSupportingVertex(const Vec4* dir, Vec4* out);
};

struct hkConvexTransformShape {
    char pad00[0x18];
    hkChildShape* m_childShape;
    char pad1c[4];
    float m_r00, m_r01, m_r02, m_r03;
    float m_r10, m_r11, m_r12, m_r13;
    float m_r20, m_r21, m_r22, m_r23;
    float m_tx, m_ty, m_tz, m_tw;

    void vf0B(const Vec4* dir, Vec4* out);
};

// FUNCTION: 00a698e0
void hkConvexTransformShape::vf0B(const Vec4* dir, Vec4* out) {
    float x = dir->x;
    float y = dir->y;
    float z = dir->z;
    Vec4 localDir;
    localDir.x = y * m_r01 + x * m_r00 + z * m_r02;
    localDir.y = z * m_r12 + x * m_r10 + y * m_r11;
    localDir.z = z * m_r22 + y * m_r21 + x * m_r20;
    localDir.w = 0.0f;
    Vec4 childOut;
    m_childShape->getSupportingVertex(&localDir, &childOut);
    out->x = childOut.z * m_r00 + childOut.y * m_r10 + childOut.x * m_r20 + m_tx;
    out->y = childOut.x * m_r21 + childOut.z * m_r01 + childOut.y * m_r11 + m_ty;
    out->z = childOut.z * m_r02 + childOut.y * m_r12 + childOut.x * m_r22 + m_tz;
    out->w = 0.0f;
    out->w = childOut.w;
}
