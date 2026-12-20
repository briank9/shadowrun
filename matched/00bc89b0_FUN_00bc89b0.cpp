// FUNCTION: 0x00bc89b0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast /MD
// STATUS: 23.6%

struct Vec3 {
    float x, y, z;
};

struct Self_bc89b0 {
    char pad0[0x10];
    Vec3 m_base;
    Vec3 m_vel;
    float m_28;
    int pad2c;
    double m_30;
    char pad38[0x94];
    float m_cc;

    Vec3* __thiscall fn(Vec3* out, double t, unsigned char flag);
};

Vec3* __thiscall Self_bc89b0::fn(Vec3* out, double t, unsigned char flag) {
    double start = m_30 + (double)m_28;
    if (flag != 0) {
        start += (double)m_cc;
    }
    float u = (float)(t - start);
    if (u < 0.0f) {
        u = 0.0f;
    } else if (u > 1.0f) {
        u = 1.0f;
    }
    out->x = (float)((double)m_vel.x * (double)u + (double)m_base.x);
    out->y = (float)((double)m_vel.y * (double)u + (double)m_base.y);
    out->z = (float)((double)m_vel.z * (double)u + (double)m_base.z);
    return out;
}
