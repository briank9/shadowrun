// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Math] Works out where an object is at a time from its last position and speed, at most half a second away.
// NAME: PositionSample_Extrapolate
struct Vec3 { float x, y, z; };
struct Self_bc89b0 {
    char pad0[0x10];
    Vec3 m_base; Vec3 m_vel; float m_28; int pad2c; double m_30;
    char pad38[0x94];
    float m_cc;
    __forceinline double Extra() const { return m_cc; }
    __forceinline double Start(bool f) const { double s = m_28 + m_30; if (f) s += m_cc; return s; }
    void fn(Vec3* out, double t, bool flag);
};
// FUNCTION: 00bc89b0
void Self_bc89b0::fn(Vec3* out, double t, bool flag) {
    double start; if (flag) start = m_28 + m_30 + m_cc; else start = m_28 + m_30; float u = (float)(t - start);
    if (u < -0.5f) u = -0.5f; else if (u > 0.5f) u = 0.5f;
    out->x = m_vel.x * u + m_base.x;
    out->y = m_vel.y * u + m_base.y;
    out->z = m_vel.z * u + m_base.z;
}
