// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct OrderFormEffect
{
    char pad_0[0x9c];
    float m_9c[3];
    bool m_a8;

    void vf0A(float* p);
};

// FUNCTION: 006a4db0
void OrderFormEffect::vf0A(float* p)
{
    m_a8 = true;
    m_9c[0] = p[0];
    m_9c[1] = p[1];
    m_9c[2] = p[2];
}
