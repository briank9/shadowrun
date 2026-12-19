// STATUS: 0.2% partial
// FUNCTION: 00a6ecb0
// FLAGS: /O2 /Gy /EHs-c-

extern "C" {
    extern unsigned long g_tls_0195b8f8;
    void* __stdcall TlsGetValue(unsigned long idx);
}

struct A6EC_Obj {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void getFlipFlag(char* outFlip);

    int pad04[11];
    float m_scaleX;
    float m_scaleY;
    float m_scaleZ;
    float m_pad3c;
    float m_offX;
    float m_offY;
    float m_offZ;

    void hk_00a6ecb0(float* ray, unsigned int p2, char p3, float p4, unsigned int* out);
};

void A6EC_Obj::hk_00a6ecb0(float* ray, unsigned int p2, char p3, float p4, unsigned int* out) {
    (void)p2;
    (void)p3;
    (void)p4;
    (void)out;
    unsigned int* tls = (unsigned int*)TlsGetValue(g_tls_0195b8f8);
    unsigned int* cur = (unsigned int*)tls[1];
    if (cur < (unsigned int*)tls[3]) {
        cur[0] = (unsigned int)"TtrcHeightFild";
        tls[1] = (unsigned int)(cur + 3);
    }

    float sx = (ray[0] + m_offX) * m_scaleX;
    float sz = (ray[2] + m_offZ) * m_scaleZ;
    (void)sx;
    (void)sz;
    char flip = 0;
    getFlipFlag(&flip);

    float dx = ray[4] * m_scaleX;
    float dy = ray[5] * m_scaleY;
    float dz = ray[6] * m_scaleZ;
    (void)dx;
    (void)dy;
    (void)dz;
}
