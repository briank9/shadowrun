// STATUS: MATCH (/O2 /Gy)
// FUNCTION: 00aa3960
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies 16 bytes from the argument to +0xe0 of the object; virtual function 0F of hkMotion and 8 more classes.
// NAME: Obj_Copy_00aa3960
struct V4 { float x, y, z, w; };
struct hkMotion {
    char pad[0xe0];
    V4 m_v;
    void vf0F(const V4& v);
};
void hkMotion::vf0F(const V4& v) {
    m_v.x = v.x;
    m_v.y = v.y;
    m_v.z = v.z;
    m_v.w = v.w;
}
