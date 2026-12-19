// FUNCTION: 0x00a5bfc0
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct hkVec4 {
    float x, y, z, w;
};

struct hkArrayVec4 {
    const hkVec4* m_data;
    int m_size;
};

class hkPlaneShape {
public:
    char pad[0x10];
    hkVec4 m_plane;

    void calcPlaneDistances(const hkArrayVec4& points, hkVec4* out) const;
};

void hkPlaneShape::calcPlaneDistances(const hkArrayVec4& points, hkVec4* out) const {
    const hkVec4* src = points.m_data;
    int count = points.m_size;
    int i;
    for (i = count - 1; i >= 3; i -= 4) {
        out[0] = m_plane;
        out[0].w = (src[0].x * m_plane.x + src[0].y * m_plane.y + src[0].z * m_plane.z + m_plane.w) - src[0].w;
        out[1] = m_plane;
        out[1].w = (src[1].x * m_plane.x + src[1].y * m_plane.y + src[1].z * m_plane.z + m_plane.w) - src[1].w;
        out[2] = m_plane;
        out[2].w = (src[2].x * m_plane.x + src[2].y * m_plane.y + src[2].z * m_plane.z + m_plane.w) - src[2].w;
        out[3] = m_plane;
        out[3].w = (src[3].x * m_plane.x + src[3].y * m_plane.y + src[3].z * m_plane.z + m_plane.w) - src[3].w;
        out += 4;
        src += 4;
    }
    for (; i >= 0; --i) {
        *out = m_plane;
        out->w = (src->x * m_plane.x + src->y * m_plane.y + src->z * m_plane.z + m_plane.w) - src->w;
        ++out;
        ++src;
    }
}
