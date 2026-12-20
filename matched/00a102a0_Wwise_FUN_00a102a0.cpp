// COMPILER: 1310
// STATUS: 1.4% partial: Wwise cl 13.10 Lock/Unlock reads + pow() under /O2 /Gy /G7
// FUNCTION: 00a102a0
// FLAGS: /O2 /Gy /G7
#include <math.h>
extern const float g_scale_a102;
extern const double g_exp_a102;
extern const float g_eps_a102;
struct A102_Sub {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void Lock();
    virtual void Unlock();
    char pad04[0x18];
    float f1c;
    float f20;
    float f24;
};
struct A102_Obj {
    char pad00[0x130];
    A102_Sub* m_pSub;
    char pad134[0x0c];
    float m_f140;
    float m_f144;
    int m_u148;
    float m_f14c;
    void FUN_00a102a0();
};
void A102_Obj::FUN_00a102a0() {
    m_pSub->Lock();
    float a = m_pSub->f20;
    m_pSub->Unlock();
    m_pSub->Lock();
    float b = m_pSub->f24;
    m_pSub->Unlock();
    m_pSub->Lock();
    float c = m_pSub->f1c;
    m_pSub->Unlock();
    float p = (float)pow((double)(c * g_scale_a102), g_exp_a102);
    m_f140 = p;
    float d = p - m_f144;
    m_u148 = 0;
    if (fabs((double)d) > (double)g_eps_a102) {
        m_f144 = p;
        m_f14c = a + b;
    }
}
