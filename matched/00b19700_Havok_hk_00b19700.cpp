// STATUS: PARTIAL (17.0%)
// FUNCTION: 00b19700
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// SIZE: 343

#include <math.h>
#pragma intrinsic(fabs)

struct hkShapeB {
    char pad0[0x1c];
    signed char m_type; // 0x1c
};

struct hkEntryB {
    hkShapeB* m_shape; // 0x00
    int pad4;
    float m_scale;     // 0x08
};

struct hkTableB {
    float* m_data;
};

int __cdecl Havok_hk_00b19700(float scale, hkEntryB* entry, const float* vals, int count, hkTableB* tbl) {
    float best = tbl->m_data[(entry->m_shape->m_type + 0x74) * 15] * entry->m_scale;
    int bestIdx = -1;
    int i = 0;

    if (count > 3) {
        const float* p = vals + 2;
        do {
            float v0 = (float)fabs((double)p[-2]) * scale;
            if (v0 > best) {
                best = v0;
                bestIdx = i;
            }
            float v1 = (float)fabs((double)p[-1]) * scale;
            if (v1 > best) {
                best = v1;
                bestIdx = i + 1;
            }
            float v2 = (float)fabs((double)p[0]) * scale;
            if (v2 > best) {
                best = v2;
                bestIdx = i + 2;
            }
            float v3 = (float)fabs((double)p[1]) * scale;
            if (v3 > best) {
                best = v3;
                bestIdx = i + 3;
            }
            i += 4;
            p += 4;
        } while (i < count - 3);
    }
    for (; i < count; i++) {
        float v = (float)fabs((double)vals[i]) * scale;
        if (v > best) {
            best = v;
            bestIdx = i;
        }
    }
    return bestIdx;
}
