// STATUS: 10.1% 478B vs 505B SSE2 prologue/schedule diff
// FUNCTION: 00628960
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
#include <math.h>

struct __declspec(align(16)) B628_Vec4 {
    float x, y, z, w;
};

struct B628_Ctx {
    char pad00[0x10];
    B628_Vec4 m_10;
    char pad20[0x30];
    B628_Vec4 m_50;
    char pad60[0x20];
    B628_Vec4 m_80;
    B628_Vec4 m_90;
};

struct BadgerCharacterStateJumping {
    char pad00[8];
    float m_08;

    void __thiscall hk_00b65900(int type, B628_Ctx* ctx, B628_Vec4* out);
    void __thiscall vf05(BadgerCharacterStateJumping* other, B628_Ctx* ctx, B628_Vec4* out);
};

void __thiscall BadgerCharacterStateJumping::vf05(BadgerCharacterStateJumping* other, B628_Ctx* ctx, B628_Vec4* out) {
    float v2 = (float)((double)ctx->m_90.y * (double)ctx->m_90.y +
                       (double)ctx->m_90.x * (double)ctx->m_90.x +
                       (double)ctx->m_90.z * (double)ctx->m_90.z);
    float speed = (float)sqrt((double)v2);
    float absG = (float)fabs((double)m_08);
    float thresh = (float)sqrt((double)((double)speed * 2.0 * (double)absG));

    float dx = (float)((double)ctx->m_80.x - (double)ctx->m_50.x);
    float dy = (float)((double)ctx->m_80.y - (double)ctx->m_50.y);
    float dz = (float)((double)ctx->m_80.z - (double)ctx->m_50.z);
    float dot = (float)((double)ctx->m_10.y * (double)dy +
                        (double)ctx->m_10.x * (double)dx +
                        (double)ctx->m_10.z * (double)dz);
    if (dot < thresh) {
        float diff = (float)((double)thresh - (double)dot);
        out->x = (float)((double)ctx->m_10.x * (double)diff + (double)ctx->m_80.x);
        out->y = (float)((double)ctx->m_10.y * (double)diff + (double)ctx->m_80.y);
        out->z = (float)((double)ctx->m_10.z * (double)diff + (double)ctx->m_80.z);
        out->w = (float)((double)ctx->m_10.w * (double)diff + (double)ctx->m_80.w);
    }
    other->hk_00b65900(2, ctx, out);
}
