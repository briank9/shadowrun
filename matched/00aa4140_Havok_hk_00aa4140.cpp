// FUNCTION: 0x00aa4140
// FLAGS: /O2 /Gy /EHsc
struct Obj {
    int pad0;
    float m_4;
    float m_8;
    float m_c;
    char pad10[0x20];
    float m_30, m_34, m_38, m_3c;
    float m_40, m_44, m_48, m_4c;
    float m_50, m_54, m_58, m_5c;

    void Init(float a, float b);
};

void Obj::Init(float a, float b) {
    m_4 = a;
    float half = (float)(a * 0.5);
    m_c = half;
    m_8 = b;
    m_50 = b / a;
    m_58 = b / half;
    float r = a / b;
    m_54 = r;
    m_5c = half / b;
    m_30 = r;
    m_34 = r;
    m_38 = r;
    m_3c = r;
    float s = m_50;
    m_40 = s;
    m_44 = s;
    m_48 = s;
    m_4c = s;
}
