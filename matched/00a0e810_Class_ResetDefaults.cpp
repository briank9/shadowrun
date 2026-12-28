// STATUS: MATCH
// FUNCTION: 00a0e810
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Constructor of the tone generator: silent, normal volume, no filters.
// NAME: Wwise::ToneGenerator_ctor
// COMPILER: 1310

#include <string.h>

struct Sub9 {
    unsigned long m_data[9];
    Sub9();
};

struct SubTail {
    float m_138;
    float m_13c;
    float m_140;
    float m_144;
    unsigned long m_148;
    unsigned long m_14c;

    SubTail()
        : m_138(0.0f)
        , m_13c(0.0f)
        , m_140(0.0f)
        , m_144(0.0f)
        , m_148(0)
        , m_14c(0)
    {}
};

struct BigObj {
    virtual void V0();

    unsigned long m_4;
    unsigned short m_8;
    unsigned short m_a;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1c;
    unsigned long m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    unsigned char m_38;
    unsigned char pad39[0x17];
    float m_50;
    unsigned long m_54[4];
    unsigned short m_64;
    unsigned short m_66;
    unsigned long m_68[4];
    unsigned long m_78;
    float m_7c;
    unsigned long m_80;
    unsigned long m_84;
    unsigned long m_88;
    unsigned long m_8c[14];
    Sub9 m_subs[3];
    unsigned long m_130;
    unsigned long m_134;
    SubTail m_tail;

    BigObj();
};

BigObj::BigObj() {
    m_130 = 0;
    m_134 = 0;
    m_4 = 0;
    memset(m_8c, 0, sizeof(m_8c));
    memset(m_subs, 0, sizeof(m_subs));
    m_84 = 0;
    m_88 = 0;
    m_80 = 0;
    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_24 = 1.0f;
    m_28 = 0.0f;
    m_30 = 0.0f;
    m_2c = 0.0f;
    m_34 = 0.0f;
    m_50 = 0.0f;
    m_8 = 1;
    m_38 = 1;
    memset(m_54, 0, sizeof(m_54));
    m_64 = 0;
    memset(m_68, 0, sizeof(m_68));
    m_78 = 0;
    m_7c = 0.0f;
}
