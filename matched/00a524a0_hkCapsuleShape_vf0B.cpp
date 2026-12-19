// STATUS: PARTIAL 3.4%
// FUNCTION: 0x00a524a0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct hkCapsuleShape {
    char pad[0x20];
    Vec4 m_vertexA; // 0x20
    Vec4 m_vertexB; // 0x30
    void vf0B(const Vec4& dir, Vec4& out);
};

void hkCapsuleShape::vf0B(const Vec4& dir, Vec4& out) {
    float dx = m_vertexB.x - m_vertexA.x;
    float dy = m_vertexB.y - m_vertexA.y;
    float dz = m_vertexB.z - m_vertexA.z;
    float dot = dy * dir.y + dx * dir.x + dz * dir.z;
    if (dot >= 0.0f) {
        out = m_vertexB;
        *(unsigned int*)&out.w = 0x3f000010;
    } else {
        out = m_vertexA;
        *(unsigned int*)&out.w = 0x3f000000;
    }
}
