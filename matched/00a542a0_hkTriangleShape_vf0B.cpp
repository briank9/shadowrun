// FUNCTION: 0x00a542a0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// STATUS: PARTIAL 92.6%

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkTriangleShape {
    char pad_0[0x20];
    hkVector4 m_v[3];      // +0x20
    hkVector4 m_extrusion; // +0x50

    void getSupportingVertex(const hkVector4& dir, hkVector4& out);
};

void hkTriangleShape::getSupportingVertex(const hkVector4& dir, hkVector4& out) {
    float dx = dir.x;
    float dy = dir.y;
    float dz = dir.z;
    hkVector4 dots;
    dots.x = dx * m_v[0].x + dy * m_v[0].y + dz * m_v[0].z;
    dots.y = dx * m_v[1].x + dy * m_v[1].y + dz * m_v[1].z;
    dots.z = dx * m_v[2].x + dy * m_v[2].y + dz * m_v[2].z;
    unsigned int idx;
    float best;
    if (dots.z > dots.y) {
        idx = 2;
        best = dots.z;
    } else {
        idx = 1;
        best = dots.y;
    }
    if (dots.x > best) {
        idx = 0;
    }
    const hkVector4& v = m_v[idx];
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
    out.w = v.w;
    float de = dir.x * m_extrusion.x + dir.y * m_extrusion.y + dir.z * m_extrusion.z;
    if (de > 0.0f) {
        idx += 3;
        out.x += m_extrusion.x;
        out.y += m_extrusion.y;
        out.z += m_extrusion.z;
        out.w += m_extrusion.w;
    }
    *(unsigned int*)&out.w = idx | 0x3f000000;
}
