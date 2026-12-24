// STATUS: 77.7% (insn 81.3%) SP1; float mass[4], setRotatedDir with const float& v0..v2, hoisted e = 1.0f / t plus an unused double td = t; left: mass slot 0x4c vs 0x34, k kept in memory (orig ebx) and no qword spill of t, separate pointer for table[15], rows y/z of setRotatedDir fld st(2); fmul [col0] form
// DOES: [Physics] Precomputes per-wheel suspension constants and a 16-entry falloff table for a two-wheel axle from its hardpoints, inertia and suspension lengths.
// FLAGS: /O2 /Gy
#include <math.h>

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void addMul4(float s, const hkVector4& v) { x += s * v.x; y += s * v.y; z += s * v.z; w += s * v.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1.y*v2.z - v1.z*v2.y;
        const float ny = v1.z*v2.x - v1.x*v2.z;
        const float nz = v1.x*v2.y - v1.y*v2.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline float dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline void setRotatedDir(const struct hkMatrix3& m, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& m, const hkVector4& v)
{
    const float& v0 = v.x;
    const float& v1 = v.y;
    const float& v2 = v.z;
    hkVector4& d = *this;
    d.x = m.m_col0.x*v0 + m.m_col1.x*v1 + m.m_col2.x*v2;
    d.y = m.m_col0.y*v0 + m.m_col1.y*v1 + m.m_col2.y*v2;
    d.z = m.m_col0.z*v0 + m.m_col1.z*v1 + m.m_col2.z*v2;
    w = 0;
}

namespace hkMath {
    __forceinline float fabs(float r) { return (float)::fabs((double)r); }
    __forceinline float pow(float r, float s) { return (float)::pow((double)r, (double)s); }
}

struct VehicleSetup {
    hkVector4 m_hardPoint[2];    // 0x00
    hkVector4 m_center;          // 0x20
    hkVector4 m_axis;            // 0x30
    hkVector4 m_forward;         // 0x40
    hkVector4 m_suspDir;         // 0x50
    hkMatrix3 m_inertia;         // 0x60
    float m_f90;                 // 0x90
    float m_f94[2];              // 0x94
    float m_length[2];           // 0x9c
    float m_ratio;               // 0xa4
};

struct WheelOut {
    float m_value;               // +0x00
    float m_table[16];           // +0x04
    float m_kk;                  // +0x44
    float m_step;                // +0x48
    float m_f4c;                 // +0x4c
    float m_f50;                 // +0x50
    float m_t;                   // +0x54
    float m_len;                 // +0x58
    float m_invLen;              // +0x5c
    float m_f60;                 // +0x60
};

struct Out {
    float m_f0;
    WheelOut m_wheel[2];         // +0x04
    float m_tail;                // +0xcc
};

// FUNCTION: 00c1f4c0
void __cdecl hk_00c1f4c0(const VehicleSetup* p, Out* q)
{
    q->m_wheel[0].m_value = p->m_f90;
    for (int w = 0; w < 2; w++) {
        q->m_wheel[w].m_len = p->m_length[w];
    }
    q->m_wheel[0].m_invLen = 1.0f / p->m_length[0];
    q->m_wheel[1].m_invLen = 1.0f / p->m_length[1];
    q->m_wheel[0].m_f4c = p->m_f94[0] * q->m_wheel[0].m_invLen;
    q->m_wheel[1].m_f4c = p->m_f94[1] * q->m_wheel[1].m_invLen;
    q->m_wheel[0].m_f50 = 1.0f / q->m_wheel[0].m_f4c;
    q->m_wheel[1].m_f50 = 1.0f / q->m_wheel[1].m_f4c;

    float d0 = p->m_forward.dot3(p->m_hardPoint[0]);
    float d1 = p->m_hardPoint[1].dot3(p->m_forward);
    float dist = hkMath::fabs(d0 - d1);
    q->m_f0 = dist;
    float inv = 1.0f / dist;
    q->m_wheel[0].m_f60 = 1.0f - p->m_ratio;
    q->m_wheel[1].m_value = hkMath::fabs(inv * -d1) * p->m_ratio;
    q->m_wheel[1].m_f60 = 1.0f - p->m_ratio;
    q->m_tail = hkMath::fabs(inv * d0) * p->m_ratio;

    float mass[4];
    for (int i = 0; i < 2; i++) {
        hkVector4 arm;
        arm.setSub4(p->m_hardPoint[i], p->m_center);
        arm.addMul4(-p->m_length[i], p->m_suspDir);
        hkVector4 c;
        c.setCross(arm, p->m_axis);
        hkVector4 r;
        r.setRotatedDir(p->m_inertia, c);
        mass[i] = r.dot3(c) + q->m_wheel[0].m_value;
    }

    for (int k = 0; k < 2; k++) {
        WheelOut& wo = q->m_wheel[k];
        float t = mass[k] * wo.m_f4c;
        wo.m_t = t;
        double td = t;
        float step = t * 0.0625f;
        wo.m_step = step;
        float kk = hkMath::pow(1.0f / step, 1.0f / 15.0f);
        wo.m_kk = kk;
        float acc = step;
        float e = 1.0f / t;
        for (int n = 0; n < 15; n++) {
            wo.m_table[n] = 1.0f - hkMath::pow(1.0f - acc, e);
            acc = kk * acc;
        }
        wo.m_table[15] = 1.0f;
    }
}
