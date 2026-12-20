// STATUS: 27.6%
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7
#include <xmmintrin.h>
struct BufInfo {
    float* data;
    char pad[0x1c];
    float targetL;  // +0x20
    float targetR;  // +0x24
    char pad2[0x10];
    float curL;     // +0x38
    float curR;     // +0x3c
};
struct OutHolder { float* ptr; };
struct InterpObj {
    OutHolder* out;
    unsigned short frames;
    void ScaleSamplesRamp(BufInfo* info);
};
extern __declspec(align(16)) float g_tmp_195b410[4];
static const float kInv512 = 0.001953125f;
// FUNCTION: 009d0090
void InterpObj::ScaleSamplesRamp(BufInfo* info) {
    float curL = info->curL;
    float curR = info->curR;
    float stepL = (info->targetL - curL) * kInv512;
    float stepR = (info->targetR - curR) * kInv512;
    float* dst = out->ptr;
    float* srcL = info->data;
    g_tmp_195b410[0] = curL;
    g_tmp_195b410[1] = curL;
    g_tmp_195b410[2] = curL + stepL;
    g_tmp_195b410[3] = curL + stepL;
    __m128 vGainL = _mm_load_ps(g_tmp_195b410);
    g_tmp_195b410[0] = curR;
    g_tmp_195b410[1] = curR;
    g_tmp_195b410[2] = curR + stepR;
    g_tmp_195b410[3] = curR + stepR;
    __m128 vGainR = _mm_load_ps(g_tmp_195b410);
    __m128 vStepL = _mm_set1_ps(stepL + stepL);
    __m128 vStepR = _mm_set1_ps(stepR + stepR);
    unsigned int n = frames;
    float* srcR = srcL + n;
    n >>= 2;
    while (n) {
        __m128 l = _mm_mul_ps(_mm_load_ps(srcL), vGainL);
        __m128 r = _mm_mul_ps(_mm_load_ps(srcR), vGainR);
        _mm_store_ps(dst, _mm_unpacklo_ps(l, r));
        dst += 4;
        _mm_store_ps(dst, _mm_unpackhi_ps(l, r));
        srcL += 4;
        srcR += 4;
        dst += 4;
        vGainL = _mm_add_ps(vGainL, vStepL);
        vGainR = _mm_add_ps(vGainR, vStepR);
        --n;
    }
}
