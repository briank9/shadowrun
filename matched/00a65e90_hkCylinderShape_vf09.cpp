// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: J_() self-joins in setCross emit no code
// NOTE: the unused references zu0 to zu4 emit no code; their number sets the x87 load order
// DOES: [Physics] Fills the sphere buffer of a cylinder shape: eight spheres on each end ring plus one near the centre of each end cap.
// FUNCTION: 00a65e90
#include <math.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline hkReal Pad(hkReal a) { hkReal q = a; return q; }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setMul4B(hkReal s, const hkVector4& a) { x = s * J_(&a.x)[0]; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setMul4C(hkReal s, const hkVector4& a) { hkReal q = a.x; x = s * q; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setMul4D(hkReal s, const hkVector4& a) { x = J_(&a)->x * s; y = a.y * s; z = a.z * s; w = a.w * s; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        hkVector4 t; t.x = a.y * b.z - a.z * b.y;
        t.y = J_(&a.z)[0] * b.x - a.x * J_(&b.z)[0];
        t.z = J_(&a.x)[0] * J_(&b.y)[0] - J_(&a.y)[0] * J_(&b.x)[0];
        x = t.x; y = t.y; z = t.z; w = 0.0f;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal s) { x = a.x + s * b.x; y = a.y + s * b.y; z = a.z + s * b.z; w = a.w + s * b.w; }
};
struct hkSphere {
    hkVector4 m_pos;
    __forceinline hkVector4& getPosition() { return m_pos; }
    __forceinline void setRadius(hkReal r) { m_pos.w = r; }
};

struct hkCylinderShape {
    char pad00[0x10];
    hkReal m_radius;
    hkReal m_cylRadius;
    hkReal m_cylBaseRadiusFactorForHeightFieldCollisions;
    char pad1c[0x04];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_perpendicular1;
    hkVector4 m_perpendicular2;
    __forceinline const hkVector4* getVertices() const { return &m_vertexA; }
    __forceinline const hkVector4& getVertex(int i) const { return getVertices()[i]; }
    const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;
};

extern float g_unusedReal;
const hkSphere* hkCylinderShape::getCollisionSpheres(hkSphere* sphereBuffer) const
{ const float& zu0 = g_unusedReal; const float& zu1 = g_unusedReal; const float& zu2 = g_unusedReal; const float& zu3 = g_unusedReal; const float& zu4 = g_unusedReal;
    hkReal ringRadius = m_cylRadius;
    hkReal baseOffset = 0.0f;
    hkVector4 axis; axis.setSub4(m_vertexB, m_vertexA);
    if (axis.lengthSquared3() >= 4.0f * m_cylRadius * m_cylRadius)
    {
        ringRadius = m_cylRadius * m_cylBaseRadiusFactorForHeightFieldCollisions;
        baseOffset = m_cylRadius;
    }

    hkVector4 d0; d0.setAdd4(m_perpendicular2, m_perpendicular1); d0.mul4(ringRadius * 0.70710677f); hkVector4 d1; d1.setSub4(m_perpendicular1, m_perpendicular2); d1.mul4(ringRadius * 0.70710677f); hkVector4 p1; p1.setMul4(ringRadius, m_perpendicular1); ; hkVector4 p2; p2.setMul4(ringRadius, m_perpendicular2);
    d0.w = 0.0f; d1.w = 0.0f; p1.w = 0.0f; p2.w = 0.0f;

    hkSphere* out = sphereBuffer;
    const hkVector4* v = getVertices(); for (int i = 0; i < 2; i++, v++, out += 8)
    {
        hkVector4 base = *v;
        base.w = m_radius;
        out[0].m_pos.setAdd4(base, p1);
        out[1].m_pos.setAdd4(base, d0);
        out[2].m_pos.setAdd4(base, p2);
        out[3].m_pos.setSub4(base, d1);
        out[4].m_pos.setSub4(base, p1);
        out[5].m_pos.setSub4(base, d0);
        out[6].m_pos.setSub4(base, p2);
        out[7].m_pos.setAdd4(base, d1);
    }

    hkVector4 n; n.setCross(m_perpendicular1, m_perpendicular2);
    sphereBuffer[16].m_pos.setAddMul4(m_vertexA, n, baseOffset);
    sphereBuffer[17].m_pos.setAddMul4(m_vertexB, n, -baseOffset);
    sphereBuffer[16].setRadius(m_radius + baseOffset);
    sphereBuffer[17].setRadius(m_radius + baseOffset);
    return sphereBuffer;
}
