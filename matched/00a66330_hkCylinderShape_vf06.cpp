// STATUS: 1.5% partial cylinder shape AABB/transform
// FLAGS: /O2 /Gy

__declspec(align(16)) struct hkVector4 { float x, y, z, w; };
struct hkTransform { float r[12]; hkVector4 t; };

struct hkCylinderShape {
    char pad[0x20];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;

    void __thiscall vf06(const hkTransform& t, float tolerance, hkVector4* outAabb) const;
};

// FUNCTION: 00a66330
void __thiscall hkCylinderShape::vf06(const hkTransform& t, float tolerance, hkVector4* outAabb) const {
    hkVector4 verts[2];
    const hkVector4* src[2] = { &m_vertexA, &m_vertexB };
    for (int i = 1; i >= 0; --i) {
        const hkVector4& v = *src[i];
        verts[i].x = t.t.x + v.z * t.r[8] + v.x * t.r[0] + v.y * t.r[4];
        verts[i].y = t.r[9] * v.z + t.r[1] * v.x + t.r[5] * v.y + t.t.y;
        verts[i].z = v.z * t.r[10] + v.x * t.r[2] + t.r[6] * v.y + t.t.z;
        verts[i].w = 0.0f;
    }
    (void)tolerance;
    outAabb[0] = verts[0];
    outAabb[1] = verts[1];
}
