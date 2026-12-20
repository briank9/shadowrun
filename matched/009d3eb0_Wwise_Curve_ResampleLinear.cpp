// STATUS: 4.4% (reconstructed from disassembly)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 009d3eb0
#include <xmmintrin.h>
struct ResampleCtx {
    float* data;
    unsigned short pad4;
    unsigned short numFrames;
    unsigned short channels;
};
int __cdecl Wwise_Curve_ResampleLinear(ResampleCtx* ctx, float* out, int count, float step) {
    unsigned int mxcsr = _mm_getcsr();
    mxcsr = (mxcsr & 0xffffbfffu) | 0x2000u;
    _mm_setcsr(mxcsr);
    unsigned short n = ctx->numFrames;
    unsigned short ch = ctx->channels;
    float* src = ctx->data;
    __m128 vStep = _mm_set1_ps(step);
    __m128 vAcc = _mm_setzero_ps();
    for (int i = 0; i < count; ++i) {
        __m128 v = _mm_loadu_ps(src + (i % (n ? n : 1)) * (ch ? ch : 1));
        v = _mm_mul_ps(v, vAcc);
        _mm_storeu_ps(out + i * 4, v);
        vAcc = _mm_add_ps(vAcc, vStep);
    }
    return count;
}
