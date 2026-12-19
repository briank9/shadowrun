// FUNCTION: 0x00a41fe0
// STATUS: 0.9% (draft partial; hkDefaultAnimatedReferenceFrame ctor)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <math.h>
extern void* g_hkDefaultAnimRefVtbl[];
extern float DAT_01164260[4];
void Havok_hk_00a41d60(void* info, float* ref, float* in, float* out);

struct hkDefaultAnimatedReferenceFrame {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    int pad0[2];
    unsigned int m_up[4];
    unsigned int m_forward[4];
    float m_duration;
    void ctor(unsigned int* info);
};

void hkDefaultAnimatedReferenceFrame::ctor(unsigned int* info) {
    m_refCount = 1;
    vtbl = g_hkDefaultAnimRefVtbl;
    int numSamples = (int)info[3];
    if (numSamples == -1) numSamples = (int)info[1];
    for (int i = 0; i < 4; ++i) m_up[i] = info[8 + i];
    for (int i = 0; i < 4; ++i) m_forward[i] = info[12 + i];
    m_duration = *(float*)&info[2];
    float dt = m_duration / (float)(numSamples - 1);
    (void)dt;
    float z[4] = { 0, 0, 0, 0 };
    float o[4];
    Havok_hk_00a41d60(info, DAT_01164260, z, o);
    if (((char*)info)[0x13] != 0) {
        float* f = (float*)info;
        float cx = f[9]*f[14] - f[10]*f[13];
        float cy = f[12]*f[10] - f[14]*f[8];
        float cz = f[13]*f[8] - f[12]*f[9];
        float d = f[14]*o[2] + f[12]*o[0] + f[13]*o[1];
        if (fabsf(d) <= 0.01f) {
            o[0] = cx; o[1] = cy; o[2] = cz;
        }
    }
}
