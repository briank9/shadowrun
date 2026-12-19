// STATUS: 63.5% fixing m_pad to 0x1c and initializer list
// FLAGS: /O2 /Gy
struct SkeletonBase {
    unsigned char m_pad[0x1c];
    virtual void vf00();
    SkeletonBase(void* arg);
};
struct SkeletonGlue : SkeletonBase {
    unsigned char m_f20;
    unsigned char m_pad2[3];
    int m_f24, m_f28, m_f2c, m_f30, m_f34, m_f38;
    unsigned char m_f3c;
    SkeletonGlue(void* arg);
};
// FUNCTION: 00614950
SkeletonGlue::SkeletonGlue(void* arg)
    : SkeletonBase(arg), m_f24(0), m_f28(0), m_f2c(0), m_f30(0), m_f34(0), m_f38(0), m_f3c(0) {
    m_f20 = 1;
}
