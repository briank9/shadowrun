// FLAGS: /O2 /Gy /EHsc
struct Vec4 { float x, y, z, w; };
struct hkTriangleShape {
    char pad[0x20];
    Vec4 m_v0;
    Vec4 m_v1;
    Vec4 m_v2;
    void vf0E(Vec4* out);
};

// FUNCTION: 00a53bb0
void hkTriangleShape::vf0E(Vec4* out) {
    out->x = m_v0.x + m_v1.x;
    out->y = m_v0.y + m_v1.y;
    out->z = m_v0.z + m_v1.z;
    out->w = m_v0.w + m_v1.w;
    out->x = m_v1.x + out->x;
    out->y = m_v1.y + out->y;
    out->z = m_v1.z + out->z;
    out->w = m_v1.w + out->w;
    float third = (float)(1.0 / 3.0);
    out->x = out->x * third;
    out->y = out->y * third;
    out->z = out->z * third;
    out->w = out->w * third;
}
