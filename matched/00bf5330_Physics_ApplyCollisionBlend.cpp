// STATUS: 4.3% - partial reconstruction of Havok::Physics_ApplyCollisionBlend (00bf5330) from disassembly (NOFILE->4.3%, 3 variants tested)
// FLAGS: /O2 /Gy /EHsc /GS-
#include <math.h>

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal v[4];
};

struct BlendSlot {
    hkVector4 weight;      // 0x00
    hkReal scale;          // 0x08 (overlaps in disassembly; kept simple)
    hkReal threshold;      // 0x0c
    unsigned short count;  // 0x10
    char pad_12[0xe];
};

struct BlendCtx {
    hkReal threshold;      // 0x00
    char pad_04[0xc];
    hkVector4 base;        // 0x10
    char pad_20[0x10];
    hkReal rate;           // 0x30
    char pad_34[0xc];
    hkReal decayBase;      // 0x40
    char pad_44[0x20];
    BlendSlot slots[6];    // 0x64
    char pad_124[0x8];
    int maxIndex;          // 0x12c
    char pad_130[0x8];
    hkReal decayFactor;    // 0x138
};

struct BlendEntry {
    unsigned char type;    // 0x00
    char pad_01[3];
    unsigned int counter;  // 0x04
    int slotIdx;           // 0x08
    int pad_0c;
    hkVector4 cur0;        // 0x10
    hkVector4 cur1;        // 0x20
    char pad_30[0x10];
    hkVector4 acc0;        // 0x40
    hkVector4 acc1;        // 0x50
    char pad_60[0x20];
};

extern hkVector4 g_defaultReset_01164200; // 0x1164200
extern hkVector4 g_lastOffset_00feaf50;   // 0xfeaf50

// FUNCTION: 00bf5330
int __cdecl Physics_ApplyCollisionBlend(BlendCtx* ctx, int index, BlendEntry* cur, int count, unsigned char* outIsLast)
{
    hkVector4 base = ctx->base;
    hkReal decay = ctx->decayFactor * ctx->decayBase;
    *outIsLast = 0;
    bool isLast = false;
    if (index >= ctx->maxIndex - 1) {
        isLast = true;
        *outIsLast = 1;
    }

    BlendEntry* end = count ? (cur + count) : (BlendEntry*)(-1);
    while (cur < end) {
        unsigned char t = cur->type;
        if (t == 0) {
            BlendSlot* slot = (BlendSlot*)((char*)ctx + 0x64 + (cur->slotIdx << 5));
            hkVector4 a0, a1, s;
            for (int i = 0; i < 4; ++i) {
                a0.v[i] = (hkReal)fabs(cur->cur0.v[i]);
                a1.v[i] = (hkReal)fabs(cur->cur1.v[i]);
                s.v[i] = a0.v[i] * slot->weight.v[0] + a1.v[i] * slot->weight.v[1];
            }
            bool okA = (a0.v[0] < 1e9f && a0.v[1] < 1e9f && a0.v[2] < 1e9f && a0.v[3] < 1e9f);
            bool okB = (a1.v[0] < 1e9f && a1.v[1] < 1e9f && a1.v[2] < 1e9f && a1.v[3] < 1e9f);
            bool okN = (cur->cur0.v[0] == cur->cur0.v[0] && cur->cur0.v[1] == cur->cur0.v[1] &&
                        cur->cur0.v[2] == cur->cur0.v[2] && cur->cur0.v[3] == cur->cur0.v[3] &&
                        cur->cur1.v[0] == cur->cur1.v[0] && cur->cur1.v[1] == cur->cur1.v[1] &&
                        cur->cur1.v[2] == cur->cur1.v[2] && cur->cur1.v[3] == cur->cur1.v[3]);
            if (!(okA && okB && okN)) {
                cur->cur0 = g_defaultReset_01164200;
                cur->cur1 = g_defaultReset_01164200;
            }
            if (s.v[1] < ctx->threshold && s.v[2] < ctx->threshold && s.v[3] < ctx->threshold) {
                if (s.v[1] < slot->threshold && s.v[2] < slot->threshold && s.v[3] < slot->threshold) {
                    if (cur->counter > 0) --cur->counter;
                    for (int i = 0; i < 4; ++i) {
                        cur->cur0.v[i] = 0.0f;
                        cur->cur1.v[i] = 0.0f;
                    }
                } else {
                    hkReal sc = slot->scale;
                    for (int i = 0; i < 4; ++i) {
                        cur->cur1.v[i] *= sc;
                        cur->cur0.v[i] *= sc;
                    }
                }
            } else {
                cur->counter = slot->count;
            }
            hkReal r = ctx->rate;
            hkVector4 d0, d1;
            for (int i = 0; i < 4; ++i) {
                d0.v[i] = cur->cur0.v[i] - cur->acc0.v[i];
                d1.v[i] = cur->cur1.v[i] - cur->acc1.v[i];
                cur->acc0.v[i] += d0.v[i] * r;
                cur->acc1.v[i] += d1.v[i] * r;
            }
            if (isLast) {
                for (int i = 0; i < 4; ++i) {
                    cur->cur0.v[i] = d0.v[i] + cur->acc0.v[i] + base.v[i];
                    cur->cur1.v[i] = d1.v[i] + cur->acc1.v[i];
                }
            } else {
                for (int i = 0; i < 4; ++i) {
                    cur->acc0.v[i] *= decay;
                    cur->acc1.v[i] *= decay;
                    cur->cur0.v[i] = d0.v[i];
                    cur->cur1.v[i] = d1.v[i];
                }
            }
        } else if (t == 1) {
            hkReal r = ctx->rate;
            hkVector4 d0, d1;
            for (int i = 0; i < 4; ++i) {
                d0.v[i] = cur->cur0.v[i] - cur->acc0.v[i];
                d1.v[i] = cur->cur1.v[i] - cur->acc1.v[i];
                cur->acc0.v[i] += d0.v[i] * r;
                cur->acc1.v[i] += d1.v[i] * r;
            }
            if (isLast) {
                for (int i = 0; i < 4; ++i) {
                    cur->cur0.v[i] = d0.v[i] + cur->acc0.v[i] + g_lastOffset_00feaf50.v[i];
                    cur->cur1.v[i] = d1.v[i] + cur->acc1.v[i];
                }
            } else {
                for (int i = 0; i < 4; ++i) {
                    cur->acc0.v[i] *= decay;
                    cur->acc1.v[i] *= decay;
                    cur->cur0.v[i] = d0.v[i];
                    cur->cur1.v[i] = d1.v[i];
                }
            }
        } else if (t == 2) {
            break;
        }
        ++cur;
    }
    return 1;
}
