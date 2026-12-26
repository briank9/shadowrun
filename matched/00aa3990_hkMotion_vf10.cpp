// STATUS: MATCH (/O2 /Gy)
// FUNCTION: 00aa3990
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies 16 bytes from the argument to +0xf0 of the object; virtual function 10 of hkMotion and 8 more classes.
// NAME: Obj_Copy_00aa3990
struct V4 { float x, y, z, w; };
struct hkMotion {
    char pad[0xf0];
    V4 m_v;
    void vf10(const V4& v);
};
void hkMotion::vf10(const V4& v) {
    m_v.x = v.x;
    m_v.y = v.y;
    m_v.z = v.z;
    m_v.w = v.w;
}
