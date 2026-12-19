// FUNCTION: 0x00aa3a20
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct hkVec4 {
    float x, y, z, w;
    void setZero() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
};

struct hkMotionState {
    int pad[0xac / 4];
    hkMotionState(const float* pos, const void* rot); // 0xb424c0
};

struct hkMotion {
    virtual ~hkMotion() {}
    unsigned short m_4;
    unsigned short m_6;
    unsigned char m_8;
    unsigned char m_9;
    unsigned short m_a;
    unsigned short m_c;
    unsigned short m_e;
    hkMotionState m_10; // 0x10..0xbb
    float m_bc;
    float m_c0;
    int m_c4;
    int m_c8;
    int m_cc;
    int pad_d0[4];
    hkVec4 m_e0;
    hkVec4 m_f0;
    hkVec4 m_100;
    hkVec4 m_110;

    hkMotion(const float* pos, const void* rot, char flag);
};

hkMotion::hkMotion(const float* pos, const void* rot, char flag)
    : m_6(1), m_10(pos, rot) {
    m_e0.setZero();
    m_f0.setZero();
    m_bc = 0.0f;
    m_c0 = 0.0f;
    m_8 = 0;
    if (flag) {
        m_9 = (unsigned char)((int)(*pos) & 0xf);
    } else {
        m_9 = 0xff;
    }
    m_a = 0;
    m_c = 0;
    m_100.setZero();
    m_110.setZero();
    m_c8 = 0;
    m_cc = 0;
}

void anchor(void* buf, const float* pos, const void* rot, char flag) {
    new (buf) hkMotion(pos, rot, flag);
}
