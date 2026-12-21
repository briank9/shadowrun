// FUNCTION: 0x00b66420
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: 20.3% (was 14.9%) x+x doublings written as 2.0f*x (x87 doubling sweep); earlier: PARTIAL

#include <math.h>

struct Vec4 {
    float x, y, z, w;
};

struct Info {
    char pad0[0x10];
    Vec4 m_up;
    char pad20[0x30];
    Vec4 m_prevPos;
    char pad60[0x20];
    Vec4 m_pos;
    Vec4 m_vel;
};

struct Ctx {
    void setState(int st, const Info& info, Vec4& out);
};

struct hkCharacterStateJumping {
    char pad0[0x8];
    float m_jumpHeight;
    int m_state;

    void vf05(Ctx& ctx, const Info& info, Vec4& out);
};

void hkCharacterStateJumping::vf05(Ctx& ctx, const Info& info, Vec4& out) {
    if (m_state == 0) {
        float vx = info.m_vel.x;
        float vy = info.m_vel.y;
        float vz = info.m_vel.z;
        float len = (float)sqrt((float)(vx * vx + vy * vy + vz * vz));
        float h = (float)fabs(m_jumpHeight);
        float target = (float)sqrt((float)(((2.0f * len)) * h));
        float dx = info.m_pos.x - info.m_prevPos.x;
        float dy = info.m_pos.y - info.m_prevPos.y;
        float dz = info.m_pos.z - info.m_prevPos.z;
        float proj = info.m_up.x * dx + info.m_up.y * dy + info.m_up.z * dz;
        if (target > proj) {
            float diff = target - proj;
            out.x = info.m_pos.x + info.m_up.x * diff;
            out.y = info.m_pos.y + info.m_up.y * diff;
            out.z = info.m_pos.z + info.m_up.z * diff;
            out.w = info.m_pos.w + info.m_up.w * diff;
        }
    }
    if (m_state == 1) {
        ctx.setState(2, info, out);
    }
    m_state++;
}
