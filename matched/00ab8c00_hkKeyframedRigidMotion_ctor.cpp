// FUNCTION: 00ab8c00
// FLAGS: /O2 /Gy /EHsc /MD

struct hkMotion {
    virtual void vf00();
    char pad_04[0x04];
    unsigned char m_type;
    char pad_09[0xc7];
    hkMotion(const void* a, const void* b, int c);
};

struct hkKeyframedRigidMotion : public hkMotion {
    float m_d0;
    float m_d4;
    float m_d8;
    float m_dc;
    char pad_e0[0x40];
    int m_120;
    int m_124;

    hkKeyframedRigidMotion(const void* a, const void* b);
};

hkKeyframedRigidMotion::hkKeyframedRigidMotion(const void* a, const void* b)
    : hkMotion(a, b, 0)
    , m_120(0)
    , m_124(0)
{
    m_dc = 0.0f;
    m_d8 = 0.0f;
    m_d4 = 0.0f;
    m_d0 = 0.0f;
    m_type = 6;
}
