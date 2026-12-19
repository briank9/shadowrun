// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Base {
    virtual void v0();
    unsigned short m_mem;
    unsigned short m_ref;
    Base() : m_ref(1) {}
};
struct Mid : Base {
    unsigned char m_b8;
    char pad9[3];
    float m_fc;
    float m_f10;
    Mid(const Mid& o) : m_b8(o.m_b8), m_fc(o.m_fc), m_f10(o.m_f10) {}
};
struct Der : Mid {
    float m_f14;
    float m_f18;
    unsigned char m_b1c;
    Der(const Der& o);
};
// FUNCTION: 00ab0850
Der::Der(const Der& o) : Mid(o), m_f14(o.m_f14), m_f18(o.m_f18), m_b1c(o.m_b1c) {}
