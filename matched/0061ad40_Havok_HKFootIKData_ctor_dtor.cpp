// STATUS: 25%
// FUNCTION: 0061ad40
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2

extern "C" float __cdecl sinf(float x);

struct FootIKBase {
    void* vtbl;
    unsigned char pad04[0x3c];

    FootIKBase(void* arg);
};

struct HKFootIKData : public FootIKBase {
    unsigned char m_40;
    float m_44;
    float m_48;
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    float m_5c;
    float m_60;
    float m_64;
    float m_68;
    float m_6c;
    float m_70;
    float m_74;
    float m_78;
    float m_7c;
    float m_80;
    float m_84;
    float m_88;

    HKFootIKData(void* arg);
};

HKFootIKData::HKFootIKData(void* arg)
    : FootIKBase(arg), m_84(0.75f), m_44(0.2f), m_80(0.99f)
{
    m_40 = 0;
    m_48 = 0.0f;
    m_4c = 0.0f;
    m_50 = 0.0f;
    m_54 = -0.1f;
    m_58 = 0.8f;
    m_5c = -0.99f;
    m_64 = 0.2f;
    m_6c = 0.2f;
    m_60 = 0.99f;
    m_68 = 0.6f;
    m_70 = 1.0f;
    m_74 = 1.0f;
    m_78 = 1.0f;
    m_7c = 1.0f;
    m_88 = sinf(m_84);
}
