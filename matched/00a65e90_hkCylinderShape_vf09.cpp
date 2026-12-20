// STATUS: 6.7% partial
// FUNCTION: 00a65e90
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
__declspec(align(16)) struct A65E_Vec4 {
    float x, y, z, w;
};

struct hkCylinderShape {
    char pad00[0x10];
    float m_radius;
    float m_cylRadius;
    float m_cylBaseRadiusFactor;
    int pad1c;
    A65E_Vec4 m_vertexA;
    A65E_Vec4 m_vertexB;
    A65E_Vec4 m_perpendicular1;
    A65E_Vec4 m_perpendicular2;

    void __thiscall vf09(A65E_Vec4* verts);
};

void __thiscall hkCylinderShape::vf09(A65E_Vec4* verts) {
    float r = m_cylRadius;
    float off = 0.0f;
    A65E_Vec4 diff;
    diff.x = m_vertexB.x - m_vertexA.x;
    diff.y = m_vertexB.y - m_vertexA.y;
    diff.z = m_vertexB.z - m_vertexA.z;
    float lenSq = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
    float thresh = (m_cylRadius * 4.0f) * m_cylRadius;
    if (lenSq > thresh) {
        r = m_cylBaseRadiusFactor * m_cylRadius;
        off = m_cylRadius;
    }
    float d = r * 0.70710677f;
    float p1x = (m_perpendicular1.x + m_perpendicular2.x) * d;
    float p1y = (m_perpendicular1.y + m_perpendicular2.y) * d;
    float p1z = (m_perpendicular1.z + m_perpendicular2.z) * d;
    float p2x = (m_perpendicular1.x - m_perpendicular2.x) * d;
    float p2y = (m_perpendicular1.y - m_perpendicular2.y) * d;
    float p2z = (m_perpendicular1.z - m_perpendicular2.z) * d;
    float a1x = m_perpendicular1.x * r, a1y = m_perpendicular1.y * r, a1z = m_perpendicular1.z * r;
    float a2x = m_perpendicular2.x * r, a2y = m_perpendicular2.y * r, a2z = m_perpendicular2.z * r;

    A65E_Vec4* ends[2] = { &m_vertexA, &m_vertexB };
    for (int i = 0; i < 2; ++i) {
        A65E_Vec4* e = ends[i];
        A65E_Vec4* o = verts + i * 8;
        float wpos = m_radius + 0.0f;
        float wneg = m_radius - 0.0f;
        o[0].x = e->x + a1x; o[0].y = e->y + a1y; o[0].z = e->z + a1z; o[0].w = wpos;
        o[1].x = e->x + p1x; o[1].y = e->y + p1y; o[1].z = e->z + p1z; o[1].w = wpos;
        o[2].x = e->x + a2x; o[2].y = e->y + a2y; o[2].z = e->z + a2z; o[2].w = wpos;
        o[3].x = e->x - p2x; o[3].y = e->y - p2y; o[3].z = e->z - p2z; o[3].w = wneg;
        o[4].x = e->x - a1x; o[4].y = e->y - a1y; o[4].z = e->z - a1z; o[4].w = wneg;
        o[5].x = e->x - p1x; o[5].y = e->y - p1y; o[5].z = e->z - p1z; o[5].w = wneg;
        o[6].x = e->x - a2x; o[6].y = e->y - a2y; o[6].z = e->z - a2z; o[6].w = wneg;
        o[7].x = e->x + p2x; o[7].y = e->y + p2y; o[7].z = e->z + p2z; o[7].w = wpos;
    }
    float nx = m_perpendicular1.y * m_perpendicular2.z - m_perpendicular1.z * m_perpendicular2.y;
    float ny = m_perpendicular2.x * m_perpendicular1.z - m_perpendicular1.x * m_perpendicular2.z;
    float nz = m_perpendicular1.x * m_perpendicular2.y - m_perpendicular2.x * m_perpendicular1.y;
    verts[16].x = m_vertexA.x + nx * off;
    verts[16].y = m_vertexA.y + ny * off;
    verts[16].z = m_vertexA.z + nz * off;
    verts[16].w = m_radius + off;
    float noff = -off;
    verts[17].x = m_vertexB.x + nx * noff;
    verts[17].y = m_vertexB.y + ny * noff;
    verts[17].z = m_vertexB.z + nz * noff;
    verts[17].w = m_radius + off;
}
