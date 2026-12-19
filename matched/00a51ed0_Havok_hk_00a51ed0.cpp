// FUNCTION: 00a51ed0
// NAME: Havok::hk_00a51ed0
// SIZE: 701
// COMPILER: RTM
// FLAGS: /O2 /Gy

#include <math.h>

struct hkVector4 {
    float x, y, z, w;
};

struct RayInput {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct RayHit {
    hkVector4 m_normal;
    float m_hitFraction;    // 0x10
    float pad[3];
    int m_storage[8];
    int m_key;              // 0x40
};

void __cdecl hk_00a51ed0(bool* hit, float radius, RayInput* input, RayHit* out) {
    __declspec(align(16)) hkVector4 start;
    float r2 = radius * radius;
    float dx = input->m_to.x - input->m_from.x;
    float dy = input->m_to.y - input->m_from.y;
    float dz = input->m_to.z - input->m_from.z;
    float dot = dx * input->m_from.x + dy * input->m_from.y + dz * input->m_from.z;
    if (dot >= 0.0f) {
        *hit = false;
        return;
    }
    float len2 = dx * dx + dy * dy + dz * dz;
    float t0;
    if (dot * dot <= r2 * len2 * 100.0f) {
        t0 = 0.0f;
        start.x = input->m_from.x;
        start.y = input->m_from.y;
        start.z = input->m_from.z;
    } else {
        if (len2 < r2) {
            *hit = false;
            return;
        }
        t0 = -dot;
        float frac = t0 / len2;
        float inv = 1.0f - frac;
        start.x = input->m_to.x * frac + inv * input->m_from.x;
        start.y = input->m_to.y * frac + inv * input->m_from.y;
        start.z = input->m_to.z * frac + inv * input->m_from.z;
        dot = 0.0f;
    }
    float disc = dot * dot - ((start.z * start.z + start.x * start.x + start.y * start.y) - r2) * len2;
    if (disc >= 0.0f) {
        float t = (-dot - (float)sqrt(disc)) + t0;
        float maxT = len2 * out->m_hitFraction;
        if (t <= maxT && t >= 0.0f) {
            float frac = t / len2;
            out->m_hitFraction = frac;
            float inv = 1.0f - frac;
            out->m_normal.x = input->m_to.x * frac + inv * input->m_from.x;
            out->m_normal.y = inv * input->m_from.y + input->m_to.y * frac;
            out->m_normal.z = input->m_from.z * inv + input->m_to.z * frac;
            out->m_normal.w = inv * input->m_from.w + input->m_to.w * frac;
            float invR = 1.0f / radius;
            out->m_normal.x *= invR;
            out->m_normal.y *= invR;
            out->m_normal.z *= invR;
            out->m_normal.w *= invR;
            out->m_storage[out->m_key] = -1;
            *hit = true;
            return;
        }
    }
    *hit = false;
}
