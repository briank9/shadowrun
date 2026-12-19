// FUNCTION: 0x00a719d0
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVec4 c0, c1, c2, t;
};

struct hkAabb {
    hkVec4 m_min;
    hkVec4 m_max;
};

class hkConvexPieceShape {
public:
    char pad0[0x10];
    float m_radius;
    char pad1[0x04];
    const hkVec4* m_vertices;
    int m_numVertices;

    void getAabb(const hkTransform& t, float tolerance, hkAabb& out) const;
};

void hkConvexPieceShape::getAabb(const hkTransform& t, float tolerance, hkAabb& out) const {
    const float maxVal = 3.402820018375656e+38f;
    out.m_min.x = maxVal;
    out.m_min.y = maxVal;
    out.m_min.z = maxVal;
    out.m_min.w = maxVal;
    out.m_max.x = -maxVal;
    out.m_max.y = -maxVal;
    out.m_max.z = -maxVal;
    out.m_max.w = -maxVal;

    for (int i = 0; i < m_numVertices; ++i) {
        const hkVec4& v = m_vertices[i];
        float x = t.t.x + v.z * t.c2.x + v.y * t.c1.x + v.x * t.c0.x;
        float y = t.c2.y * v.z + t.c1.y * v.y + t.c0.y * v.x + t.t.y;
        float z = v.y * t.c1.z + t.c0.z * v.x + t.c2.z * v.z + t.t.z;

        out.m_min.x = (x <= out.m_min.x) ? x : out.m_min.x;
        out.m_min.y = (y <= out.m_min.y) ? y : out.m_min.y;
        out.m_min.z = (z <= out.m_min.z) ? z : out.m_min.z;
        out.m_min.w = (0.0f <= out.m_min.w) ? 0.0f : out.m_min.w;

        out.m_max.x = (x >= out.m_max.x) ? x : out.m_max.x;
        out.m_max.y = (y >= out.m_max.y) ? y : out.m_max.y;
        out.m_max.z = (z >= out.m_max.z) ? z : out.m_max.z;
        out.m_max.w = (out.m_max.w <= 0.0f) ? 0.0f : out.m_max.w;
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
