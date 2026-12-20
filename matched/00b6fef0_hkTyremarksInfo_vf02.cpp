// STATUS: PARTIAL 7.3%
// FUNCTION: 00b6fef0
// FLAGS: /O2 /Gy
extern void __cdecl hk_00b3c1c0_dup(void* dst, const void* src);
extern void __cdecl hk_00b6fe70(const float* mark);
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Chassis {
    char pad_0[0xb0];
    char m_tf[0x40];
    char pad_f0[0x90];
    Vec4 m_linVel;
};
struct WheelInfo {
    Vec4 contactPoint;
    Vec4 contactNormal;
    char pad_20[0x88];
    float slipInfo;
    char pad_ac[0x14];
};
struct VehicleData {
    char pad_0[0x20];
    signed char numWheels;
    char pad_21[0x2f];
    char m_localTf[0x38];
    char* wheelArray;
};
struct Vehicle {
    char pad_0[0x18];
    Chassis* chassis;
    VehicleData* data;
    char pad_20[0x28];
    WheelInfo* wheelInfo;
};
struct TyremarksInfo {
    char pad_0[8];
    float m_minVel;
    float m_maxVel;
    void vf02(float dt, Vehicle* v);
};
void TyremarksInfo::vf02(float dt, Vehicle* v) {
    Chassis* ch = v->chassis;
    float dx = dt * ch->m_linVel.x;
    float dy = ch->m_linVel.y * dt;
    float dz = dt * ch->m_linVel.z;
    hk_00b3c1c0_dup(ch->m_tf, v->data->m_localTf);
    float side[3];
    VehicleData* vd = v->data;
    if (vd->numWheels <= 0) return;
    int off = 0;
    int wOff = 0;
    for (int i = 0; i < vd->numWheels; ++i) {
        float alpha = 0.0f;
        WheelInfo* wi = (WheelInfo*)((char*)v->wheelInfo + off);
        float diff = wi->slipInfo - m_minVel;
        if (diff > 0.0f) {
            alpha = (255.0f / (m_maxVel - m_minVel)) * diff;
            if (alpha > 255.0f) alpha = 255.0f;
        }
        float w = *(float*)(vd->wheelArray + 8 + wOff);
        float px = wi->contactPoint.x + (float)(wi->contactNormal.x * 0.05);
        float py = wi->contactPoint.y + (float)(wi->contactNormal.y * 0.05);
        float pz = wi->contactPoint.z + (float)(wi->contactNormal.z * 0.05);
        float hw0 = w * -0.5f;
        float hw1 = w * 0.5f;
        struct Mark { Vec4 a, b; } m;
        m.a.x = dx + px + hw0 * side[0];
        m.a.y = dy + py + side[1] * hw0;
        m.a.z = dz + side[2] * hw0 + pz;
        m.a.w = alpha;
        m.b.x = px + hw1 * side[0] + dx;
        m.b.y = py + hw1 * side[1] + dy;
        m.b.z = side[2] * hw1 + pz + dz;
        m.b.w = alpha;
        hk_00b6fe70(&m.a.x);
        vd = v->data;
        wOff += 0x28;
        off += 0xc0;
    }
}
