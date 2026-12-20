// STATUS: 39.6% (204/212B; lifted from 25.0% via virtual dtor + FootIKMid + sin(double))
// FUNCTION: 0061ad40
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2
#include <math.h>
struct FootIKBase {
    virtual ~FootIKBase();
    unsigned char pad04[0x3c];
    FootIKBase(void* arg);
};
struct FootIKMid : public FootIKBase {
    unsigned char m_40;
    float m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
    float m_60, m_64, m_68, m_6c, m_70, m_74, m_78, m_7c;
    float m_80, m_84, m_88;
    FootIKMid(void* arg) : FootIKBase(arg), m_84(0.75f), m_44(0.2f), m_80(0.99f) {}
};
struct HKFootIKData : public FootIKMid {
    HKFootIKData(void* arg);
    virtual ~HKFootIKData();
};
HKFootIKData::HKFootIKData(void* arg) : FootIKMid(arg) {
    m_40 = 0;
    m_48 = 0.0f; m_4c = 0.0f; m_50 = 0.0f;
    m_54 = -0.1f; m_58 = 0.8f; m_5c = -0.99f;
    m_64 = 0.2f; m_6c = 0.2f;
    m_60 = 0.99f; m_68 = 0.6f;
    m_70 = 1.0f; m_74 = 1.0f; m_78 = 1.0f; m_7c = 1.0f;
    m_88 = (float)sin((double)m_84);
}
