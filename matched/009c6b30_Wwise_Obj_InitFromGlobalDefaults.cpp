// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of the positioning settings: standard position and directions, no path, no curve.
// NAME: Wwise::Positioning_ctor
// FUNCTION: 009c6b30

struct Def16 {
    unsigned long a, b, c, d;
};

struct Def36 {
    unsigned long v[9];
};

extern Def16 g_def1;
extern Def16 g_def2;
extern Def36 g_def3;

struct Obj {
    virtual void V0();
    unsigned long m_4;
    unsigned long m_8;
    unsigned char m_c;
    unsigned char m_d;
    unsigned char m_e;
    unsigned char m_f;
    Def16 m_10;
    Def16 m_20;
    Def36 m_30;
    unsigned long m_54;
    unsigned long m_58;
    unsigned long m_5c;
    unsigned char m_60;
    unsigned char m_61;
    unsigned char m_62;
    unsigned char m_63;
    unsigned long m_64;
    unsigned long m_68;
    unsigned long m_6c;
    unsigned long m_70;
    unsigned long m_74;
    unsigned long m_78;

    Obj();
};

Obj::Obj() {
    m_4 = 0xffffffff;
    m_8 = 0;
    m_c = 0;
    m_d = 0;
    m_e = 0;
    m_10 = g_def1;
    m_20 = g_def2;
    m_30 = g_def3;
    m_54 = 0;
    m_5c = 0;
    m_58 = 0;
    m_60 = 0;
    m_61 = 1;
    m_64 = 0;
    m_62 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
}
