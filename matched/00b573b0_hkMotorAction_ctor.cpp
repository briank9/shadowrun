// FUNCTION: 0x00b573b0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>

struct hkUnaryAction {
    virtual ~hkUnaryAction();
    char pad[0x1c];
    hkUnaryAction(void* body, unsigned int userData); // 0xc21610
};

struct hkQuaternion {
    float x, y, z, w;
};

struct hkMotorAction : hkUnaryAction {
    hkQuaternion m_axis;
    float m_spinRate;
    float m_gain;
    bool m_active;
    hkMotorAction(void* body, const hkQuaternion& axis, float spinRate, float gain);
};

hkMotorAction::hkMotorAction(void* body, const hkQuaternion& axis, float spinRate, float gain)
    : hkUnaryAction(body, 0) {
    m_axis.x = axis.x;
    m_axis.y = axis.y;
    m_axis.z = axis.z;
    m_axis.w = axis.w;
    m_spinRate = spinRate;
    m_gain = gain;
    m_active = true;
    float lenSq = m_axis.x * m_axis.x + m_axis.y * m_axis.y + m_axis.z * m_axis.z + m_axis.w * m_axis.w;
    float inv;
    if (lenSq != 0.0f) {
        inv = 1.0f / sqrtf(lenSq);
    } else {
        inv = 0.0f;
    }
    m_axis.x *= inv;
    m_axis.y *= inv;
    m_axis.z *= inv;
    m_axis.w *= inv;
}
