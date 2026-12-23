// STATUS: MATCH
// NOTE: the named reference to m_84 and _ReadWriteBarrier are no-code knobs for the store order and the reload before sin.
// DOES: [Animation] Sets up the foot IK data with its default distances, limits and gains and stores the sine of the slope limit.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct FootIKBase {
    char pad_4[0x3c];
    FootIKBase(void* arg);       // 0x49bb60
    virtual ~FootIKBase();
};
struct FootIKMid : public FootIKBase {
    bool m_40;
    float m_44;
    float m_48, m_4c, m_50;
    float m_54, m_58, m_5c, m_60, m_64, m_68, m_6c, m_70, m_74, m_78, m_7c, m_80, m_84, m_88;
    __forceinline FootIKMid(void* arg) : FootIKBase(arg) { float& r = m_84; r = 0.75f; m_44 = 0.2f; m_80 = 0.99f; }
    
};
struct HKFootIKData : public FootIKMid {
    HKFootIKData(void* arg);
    virtual ~HKFootIKData();
};
// FUNCTION: 0061ad40
HKFootIKData::HKFootIKData(void* arg) : FootIKMid(arg) {
    m_40 = false;
    m_48 = 0.0f;
    m_4c = 0.0f;
    m_50 = 0.0f;
    _ReadWriteBarrier();
    m_54 = -0.1f;
    m_58 = 0.8f;
    m_5c = -0.99f;
    m_60 = 0.99f;
    m_64 = 0.2f;
    m_68 = 0.6f;
    m_6c = 0.2f;
    m_70 = 1.0f;
    m_74 = 1.0f;
    m_78 = 1.0f;
    m_7c = 1.0f;
    m_88 = sinf(m_84);
}
