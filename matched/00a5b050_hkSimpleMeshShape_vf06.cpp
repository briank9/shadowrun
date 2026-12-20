// STATUS: WIP
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct __declspec(align(16)) hkVector4_a5b {
    float x, y, z, w;
    void __thiscall setTransformedPos(const void* t, const hkVector4_a5b& v); // 0xb3bfa0
};

struct hkAabb_a5b {
    hkVector4_a5b m_min;
    hkVector4_a5b m_max;
};

struct hkSimpleMeshShape_a5b {
    char pad0[0x18];
    hkVector4_a5b* m_verts; // 0x18
    int m_numVerts;         // 0x1c
    char pad20[0x3c - 0x20];
    float m_radius;         // 0x3c

    void getAabb(const void* t, float tolerance, hkAabb_a5b& out);
};

// FUNCTION: 00a5b050
void hkSimpleMeshShape_a5b::getAabb(const void* t, float tolerance, hkAabb_a5b& out) {
    const float FLT_MAX_VAL = 3.402823466e+38f;
    out.m_min.x = FLT_MAX_VAL;
    out.m_min.y = FLT_MAX_VAL;
    out.m_min.z = FLT_MAX_VAL;
    out.m_min.w = 0.0f;
    out.m_max.x = -FLT_MAX_VAL;
    out.m_max.y = -FLT_MAX_VAL;
    out.m_max.z = -FLT_MAX_VAL;
    out.m_max.w = 0.0f;

    for (int i = 0; i < m_numVerts; ++i) {
        hkVector4_a5b v;
        v.setTransformedPos(t, m_verts[i]);
        out.m_min.x = (v.x <= out.m_min.x) ? v.x : out.m_min.x;
        out.m_min.y = (v.y <= out.m_min.y) ? v.y : out.m_min.y;
        out.m_min.z = (v.z <= out.m_min.z) ? v.z : out.m_min.z;
        out.m_min.w = (v.w <= out.m_min.w) ? v.w : out.m_min.w;
        out.m_max.x = (out.m_max.x <= v.x) ? v.x : out.m_max.x;
        out.m_max.y = (out.m_max.y <= v.y) ? v.y : out.m_max.y;
        out.m_max.z = (out.m_max.z <= v.z) ? v.z : out.m_max.z;
        out.m_max.w = (out.m_max.w <= v.w) ? v.w : out.m_max.w;
    }

    float r = m_radius + tolerance;
    out.m_min.x -= r;
    out.m_min.y -= r;
    out.m_min.z -= r;
    out.m_min.w -= r;
    out.m_max.x += r;
    out.m_max.y += r;
    out.m_max.z += r;
    out.m_max.w += r;
}
