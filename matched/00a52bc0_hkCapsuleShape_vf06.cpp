// STATUS: 8.2% AABB transform and min/max schedule diff
// FUNCTION: 00a52bc0
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) A52B_Vec4 {
    float x, y, z, w;
};

struct A52B_Xform {
    float m[16];
};

struct hkCapsuleShape {
    char pad00[0x10];
    float m_radius;
    char pad14[0x0c];
    A52B_Vec4 m_vertexA;
    A52B_Vec4 m_vertexB;

    void __thiscall vf06(const A52B_Xform* xf, float tol, A52B_Vec4* out);
};

void __thiscall hkCapsuleShape::vf06(const A52B_Xform* xf, float tol, A52B_Vec4* out) {
    float r = m_radius + tol;
    A52B_Xform t = *xf;
    A52B_Vec4 pts[2];
    const A52B_Vec4* src = &m_vertexB;
    for (int i = 1; i >= 0; --i) {
        float x = src->x, y = src->y, z = src->z;
        pts[i].x = t.m[12] + z * t.m[8] + x * t.m[0] + y * t.m[4];
        pts[i].y = t.m[9] * z + t.m[1] * x + t.m[5] * y + t.m[13];
        pts[i].z = z * t.m[10] + x * t.m[2] + y * t.m[6] + t.m[14];
        pts[i].w = 0.0f;
        src--;
    }

    float minX = (pts[1].x <= pts[0].x) ? pts[1].x : pts[0].x;
    out[0].x = minX;
    float minY = (pts[1].y <= pts[0].y) ? pts[1].y : pts[0].y;
    out[0].y = minY;
    float minZ = (pts[1].z <= pts[0].z) ? pts[1].z : pts[0].z;
    out[0].z = minZ;
    float minW = (pts[1].w <= pts[0].w) ? pts[1].w : pts[0].w;
    out[0].x = minX - r;
    out[0].y = minY - r;
    out[0].z = minZ - r;
    out[0].w = minW - r;

    float maxX = (pts[0].x <= pts[1].x) ? pts[1].x : pts[0].x;
    out[1].x = maxX;
    float maxY = (pts[0].y <= pts[1].y) ? pts[1].y : pts[0].y;
    out[1].y = maxY;
    float maxZ = (pts[0].z <= pts[1].z) ? pts[1].z : pts[0].z;
    out[1].z = maxZ;
    float maxW = (pts[0].w <= pts[1].w) ? pts[1].w : pts[0].w;
    out[1].w = maxW;
    out[1].x += r;
    out[1].y += r;
    out[1].z += r;
    out[1].w = r + out[1].w;
}
