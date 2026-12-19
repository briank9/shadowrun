// STATUS: 3.6% twin of 00a570e0; x87 transform scheduling differs
// FLAGS: /O2 /Gy
struct Vec4 {
    float x, y, z, w;
};

struct hkChildShape {
    virtual void v0();
    virtual void v1();
    virtual float getMaximumProjection(const Vec4* dir);
};

struct hkConvexTransformShape {
    char pad00[0x18];
    hkChildShape* m_childShape;
    char pad1c[0x04];
    float m_r00, m_r01, m_r02, m_r03;
    float m_r10, m_r11, m_r12, m_r13;
    float m_r20, m_r21, m_r22, m_r23;
    float m_tx, m_ty, m_tz, m_tw;

    float vf02(const Vec4* dir);
};

// FUNCTION: 00a693e0
float hkConvexTransformShape::vf02(const Vec4* dir) {
    float x = dir->x;
    float y = dir->y;
    float z = dir->z;
    Vec4 localDir;
    localDir.x = y * m_r01 + x * m_r00 + z * m_r02;
    localDir.y = z * m_r12 + x * m_r10 + y * m_r11;
    localDir.z = z * m_r22 + y * m_r21 + x * m_r20;
    localDir.w = 0.0f;
    float maxProj = m_childShape->getMaximumProjection(&localDir);
    Vec4 scaled;
    scaled.x = maxProj * localDir.x;
    scaled.y = maxProj * localDir.y;
    scaled.z = maxProj * localDir.z;
    Vec4 world;
    world.x = scaled.y * m_r10 + scaled.x * m_r00 + scaled.z * m_r20 + m_tx;
    world.y = scaled.x * m_r01 + scaled.y * m_r11 + scaled.z * m_r21 + m_ty;
    world.z = scaled.x * m_r02 + scaled.y * m_r12 + scaled.z * m_r22 + m_tz;
    return dir->y * world.y + dir->x * world.x + dir->z * world.z;
}
