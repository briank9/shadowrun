// STATUS: MATCH 100.0% (97/97b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00a5d030
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Gives out the middle of the shape: its corner plus half its size.
// NAME: hkPackedConvexVerticesShape_getCentre
struct __declspec(align(16)) Vec4_a5d030 { float x, y, z, w; };
struct hkPackedConvexVerticesShape {
    char pad[0x20];
    Vec4_a5d030 m_center;
    Vec4_a5d030 m_half;
    void vf0E(Vec4_a5d030* out) const;
};
void hkPackedConvexVerticesShape::vf0E(Vec4_a5d030* out) const {
    Vec4_a5d030 h;
    h.x = m_half.x * 0.5f;
    h.y = m_half.y * 0.5f;
    h.z = m_half.z * 0.5f;
    h.w = m_half.w * 0.5f;
    out->x = m_center.x + h.x;
    out->y = m_center.y + h.y;
    out->z = m_center.z + h.z;
    out->w = m_center.w + h.w;
}
