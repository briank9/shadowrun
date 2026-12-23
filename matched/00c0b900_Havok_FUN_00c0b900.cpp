// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: Havok_FUN_00c0b900
// DOES: [Physics] Prepares body velocity accumulators for a solver step: clears the summed velocities and adds a velocity change to every moving body.
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
};
struct hkVelocityAccumulator {
    enum { RIGID_BODY = 0, KEYFRAMED = 1, END = 2 };
    unsigned char m_type;
    hkVector4 m_linearVel;                      // +0x10
    hkVector4 pad20[2];
    hkVector4 m_sumLinearVel, m_sumAngularVel;  // +0x40, +0x50
    hkVector4 pad60[2];
};
// FUNCTION: 00c0b900
void Havok_FUN_00c0b900(int, const hkVector4& deltaVel, hkVelocityAccumulator* cur, hkVelocityAccumulator* end) {
    if (!end) end = (hkVelocityAccumulator*)-1;
    while (cur < end) {
        switch (cur->m_type) {
        case hkVelocityAccumulator::RIGID_BODY:
            do {
                cur->m_sumLinearVel.setZero4();
                cur->m_sumAngularVel.setZero4();
                cur->m_linearVel.add4(deltaVel);
                cur++;
            } while (cur->m_type == hkVelocityAccumulator::RIGID_BODY && cur < end);
            break;
        case hkVelocityAccumulator::KEYFRAMED:
            cur->m_sumLinearVel.setZero4();
            cur->m_sumAngularVel.setZero4();
            cur++;
            break;
        case hkVelocityAccumulator::END:
            return;
        default:
            __debugbreak();
        }
    }
}
