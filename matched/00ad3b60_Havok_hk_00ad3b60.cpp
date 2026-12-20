// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// FUNCTION: 00ad3b60 _hk_00ad3b60
// STATUS: 32.4% Havok x87 flags (/O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT) + __declspec(align(16)) float z = 0.0f; (jumped 3.9% -> 32.4%)

typedef unsigned int uint;
typedef unsigned char uchar;

struct JointNode {
    char pad_00[0x64];
    int m_64;
};

struct Block80 {
    uchar m_00;
    uchar m_01;
    char pad_02[0x0e];
    float m_10[4];
    float m_20[4];
    float m_30[4];
    float m_40[8];
    float m_60[8];
};

struct Context {
    int m_00;
    int m_04;
    int m_08;
    uchar* m_0c;
    int m_10;
    uchar* m_14;
    float* m_18;
};

extern "C" uchar* __cdecl Joints_UpdateTransformsByType(int a0, JointNode** nodes, uint count, int a3, uchar* outBuf);

extern "C" void __cdecl hk_00ad3b60(Context* ctx, JointNode** nodes, uint count) {
    if (count == 0) {
        return;
    }

    uchar* p = ctx->m_14;
    if (p == ctx->m_0c) {
        __declspec(align(16)) float z = 0.0f;
        Block80* b = (Block80*)p;
        b->m_00 = 1;
        b->m_01 = 1;
        b->m_30[3] = z; b->m_30[2] = 0.0f; b->m_30[1] = 0.0f; b->m_30[0] = 0.0f;
        b->m_10[3] = 0.0f; b->m_10[2] = 0.0f; b->m_10[1] = 0.0f; b->m_10[0] = 0.0f;
        b->m_20[3] = 0.0f; b->m_20[2] = 0.0f; b->m_20[1] = 0.0f; b->m_20[0] = 0.0f;
        b->m_40[3] = 0.0f; b->m_40[2] = 0.0f; b->m_40[1] = 0.0f; b->m_40[0] = 0.0f;
        b->m_40[4] = 0.0f; b->m_40[5] = 0.0f; b->m_40[6] = 0.0f; b->m_40[7] = 0.0f;
        b->m_60[0] = 0.0f; b->m_60[1] = 0.0f; b->m_60[2] = 0.0f; b->m_60[3] = 0.0f;
        b->m_60[4] = 0.0f; b->m_60[5] = 0.0f; b->m_60[6] = 0.0f; b->m_60[7] = 0.0f;
        ctx->m_14 = p + 0x80;

        float* dst0 = ctx->m_18;
        dst0[7] = 0.0f; dst0[6] = 0.0f; dst0[5] = 0.0f; dst0[4] = 0.0f;
        dst0[3] = 0.0f; dst0[2] = 0.0f; dst0[1] = 0.0f; dst0[0] = 0.0f;
    }

    int offset = 0;
    for (uint i = 0; i < count; ++i) {
        nodes[i]->m_64 = (offset - (int)ctx->m_0c) + (int)ctx->m_14;
        offset += 0x80;
    }

    uchar* start = ctx->m_14;
    float* out = (float*)(((uint)nodes[0]->m_64 >> 7) * 0x20 + (uchar*)ctx->m_18);
    ctx->m_14 = Joints_UpdateTransformsByType(ctx->m_00, nodes, count, 0xa0, start);

    uint i = 0;
    if ((int)count >= 4) {
        uint iters = ((count - 4) >> 2) + 1;
        float* src = (float*)(start + 0x48);
        start += iters * 0x200;
        i = iters * 4;
        float* dst = out + 6;
        for (uint k = 0; k < iters; ++k) {
            out[0] = src[-2];
            dst[-5] = src[-1]; dst[-4] = src[0]; dst[-3] = src[1];
            dst[-2] = src[2];  dst[-1] = src[3]; dst[0]  = src[4]; dst[1] = src[5];
            src[1] = 0.0f; src[0] = 0.0f; src[-1] = 0.0f; src[-2] = 0.0f;
            src[5] = 0.0f; src[4] = 0.0f; src[3]  = 0.0f; src[2]  = 0.0f;

            dst[2] = src[0x1e]; dst[3] = src[0x1f]; dst[4] = src[0x20]; dst[5] = src[0x21];
            dst[6] = src[0x22]; dst[7] = src[0x23]; dst[8] = src[0x24]; dst[9] = src[0x25];
            src[0x21] = 0.0f; src[0x20] = 0.0f; src[0x1f] = 0.0f; src[0x1e] = 0.0f;
            src[0x25] = 0.0f; src[0x24] = 0.0f; src[0x23] = 0.0f; src[0x22] = 0.0f;

            dst[10] = src[0x3e]; dst[11] = src[0x3f]; dst[12] = src[0x40]; dst[13] = src[0x41];
            dst[14] = src[0x42]; dst[15] = src[0x43]; dst[16] = src[0x44]; dst[17] = src[0x45];
            src[0x41] = 0.0f; src[0x40] = 0.0f; src[0x3f] = 0.0f; src[0x3e] = 0.0f;
            src[0x45] = 0.0f; src[0x44] = 0.0f; src[0x43] = 0.0f; src[0x42] = 0.0f;

            dst[18] = src[0x5e]; dst[19] = src[0x5f]; dst[20] = src[0x60]; dst[21] = src[0x61];
            dst[22] = src[0x62]; dst[23] = src[0x63]; dst[24] = src[0x64]; dst[25] = src[0x65];
            src[0x61] = 0.0f; src[0x60] = 0.0f; src[0x5f] = 0.0f; src[0x5e] = 0.0f;
            src[0x65] = 0.0f; src[0x64] = 0.0f; src[0x63] = 0.0f; src[0x62] = 0.0f;

            out += 0x20;
            src += 0x80;
            dst += 0x20;
        }
    }
    if (i < count) {
        uint rem = count - i;
        float* src = (float*)(start + 0x48);
        float* dst = out + 6;
        for (uint k = 0; k < rem; ++k) {
            out[0] = src[-2];
            dst[-5] = src[-1]; dst[-4] = src[0]; dst[-3] = src[1];
            dst[-2] = src[2];  dst[-1] = src[3]; dst[0]  = src[4]; dst[1] = src[5];
            src[1] = 0.0f; src[0] = 0.0f; src[-1] = 0.0f; src[-2] = 0.0f;
            src[5] = 0.0f; src[4] = 0.0f; src[3]  = 0.0f; src[2]  = 0.0f;
            out += 8;
            src += 0x20;
            dst += 8;
        }
    }

    *ctx->m_14 = 2;
}
