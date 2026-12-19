// FUNCTION: 0x0054ceb0
// STATUS: PARTIAL
// FLAGS: /O2 /arch:SSE2 /GS-

#include <math.h>

struct Vec3 {
    float x, y, z;
};

struct TargetPos {
    char pad[0x40];
    float x, y, z, r;
};

class Light {
public:
    char pad0[0xb4];
    float m_px, m_py, m_pz;     // 0xb4..0xbc
    char pad1[0x90];
    int m_type;                 // 0x150
    char pad2[0x2c];
    float m_r, m_g, m_b;        // 0x180..0x188
    char pad3[0x1c];
    float m_inner;              // 0x1a8
    float m_outer;              // 0x1ac
    char pad4[0x18];
    float m_intensity;          // 0x1c8
    char pad5[0x395];
    unsigned char m_disabled;   // 0x561

    float smoothFalloff(const Vec3* p);
    float computeFalloff(const TargetPos* target, bool clampOne);
};

float Light::computeFalloff(const TargetPos* target, bool clampOne) {
    if (m_disabled != 0) {
        return m_intensity;
    }

    float dx = (float)((double)m_px - (double)target->x);
    float dy = (float)((double)m_py - (double)target->y);
    float dz = (float)((double)m_pz - (double)target->z);
    float dist = (float)sqrt((double)(float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz));
    dist = (float)((double)dist - (double)target->r);
    if (dist < 0.0f) {
        dist = 0.0f;
    }

    float span = (float)((double)m_outer - (double)m_inner);
    if (span <= 0.0001f) {
        span = 0.0001f;
    }

    float t = (float)(((double)m_outer - (double)dist) / (double)span);
    if (t < 0.0f) {
        t = 0.0f;
    } else if (t > 1.0f) {
        t = 1.0f;
    }

    float luma = (float)((double)m_g * 0.59 + (double)m_r * 0.3 + (double)m_b * 0.11);
    float t2 = (float)((double)t * (double)t);
    float result = (float)((double)luma * (double)t2);

    if (m_type == 3) {
        Vec3 pos;
        pos.x = target->x;
        pos.y = target->y;
        pos.z = target->z;
        result = smoothFalloff(&pos) * result;
    }

    if (clampOne && m_intensity <= 1.0f) {
        return result * 1.0f;
    }
    return m_intensity * result;
}
