// STATUS: PARTIAL (5.1%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkMatrix3 {
    hkVector4 c0;
    hkVector4 c1;
    hkVector4 c2;
    void zero() {
        c0.x = 0.0f; c0.y = 0.0f; c0.z = 0.0f;
        c1.x = 0.0f; c1.y = 0.0f; c1.z = 0.0f;
        c2.x = 0.0f; c2.y = 0.0f; c2.z = 0.0f;
    }
};

struct hkBody {
    char pad[0x30];
    float px, py, pz, invMass;
};

struct hkItem {
    hkMatrix3 m0;
    hkMatrix3 m1;
    hkMatrix3 m2;
};

struct hkHeader {
    union {
        float f0;
        struct {
            unsigned char type;
            unsigned char pad1;
            unsigned short count;
        };
    };
    int size;
    float f8;
    float fc;
};

extern const double g_d_fc9b90; // 0xfc9b90
extern const float g_f_f30dc4;  // 0xf30dc4
extern "C" void __cdecl hk_00b41c70(hkMatrix3* out, const hkMatrix3* a, const hkMatrix3* b);
extern "C" void __cdecl hk_00b41d60(hkMatrix3* m);

static __forceinline float hkMaxF(float a, float b) {
    return a > b ? a : b;
}

// FUNCTION: 00bdda70
void hk_00bdda70(int numBodies, float a2, float a3, float damping,
                 const int* indices, char* bodyBase,
                 int unused20, int unused24, char** pCursor)
{
    char* base = *pCursor;
    hkHeader* hdr = (hkHeader*)base;
    hdr->f0 = (float)(hdr->f0 + g_d_fc9b90);
    unsigned short count = (unsigned short)numBodies;
    int alignedSize = (((int)count) * 0x134 + 0x33) & -16;
    hdr->f8 = a2;
    hdr->fc = a3;
    hdr->size = alignedSize;
    hdr->type = 0x19;
    hdr->count = count;

    int* dstIdx = (int*)(base + (int)count * 0x130 + 0x20);
    for (int k = 0; k < numBodies + 1; ++k) {
        dstIdx[k] = indices[k];
    }

    hkMatrix3 prevA;
    hkMatrix3 prevB;
    prevA.zero();
    prevB.zero();
    hkItem* item = (hkItem*)(base + hdr->count * 0x90 + 0x10);
    int* curIdx = (int*)(base + hdr->count * 0x130 + 0x20);
    hkItem* srcItem = (hkItem*)(base + 0x10);

    for (int i = 0; i < numBodies; ++i) {
        hkMatrix3 M;
        const hkMatrix3* bMat = (const hkMatrix3*)&srcItem[i];
        hkMatrix3 K;
        double dDamp = (double)damping;
        for (int r = 0; r < 3; ++r) {
            const hkBody* b0 = (const hkBody*)(bodyBase + curIdx[i]);
            const hkBody* b1 = (const hkBody*)(bodyBase + curIdx[i + 1]);
            const float* row = ((const float*)bMat) + r * 4;
            float* dst = ((float*)&M) + r * 4;
            double m0 = b0->invMass, m1 = b1->invMass;
            double bx0 = b0->px, by0 = b0->py, bz0 = b0->pz;
            double bx1 = b1->px, by1 = b1->py, bz1 = b1->pz;
            for (int c = 0; c < 3; ++c) {
                const float* col = ((const float*)bMat) + c * 4;
                float t0x = (float)((double)row[0] * col[0]);
                float t0y = (float)((double)row[1] * col[1]);
                float t0z = (float)((double)row[2] * col[2]);
                float p0 = (float)(t0x * m0 + t0y * m0 + t0z * m0);
                float p1 = (float)(t0x * m1 + t0y * m1 + t0z * m1);
                float q0 = (float)(row[2] * col[2] * bx0 + row[3] * col[3] * by0 + row[4] * col[4] * bz0);
                float q1 = (float)(row[5] * col[5] * bx1 + row[6] * col[6] * by1 + row[7] * col[7] * bz1);
                dst[c] = p0 + p1 + q0 + q1;
            }
            dst[r] = (float)((double)dst[r] + dDamp);
        }

        K.zero();
        if (i < numBodies - 1) {
            const hkBody* b1 = (const hkBody*)(bodyBase + curIdx[i + 1]);
            const hkMatrix3* nMat = (const hkMatrix3*)&srcItem[i + 1];
            for (int r = 0; r < 3; ++r) {
                const float* rowA = ((const float*)nMat) + r * 4;
                const float* rowB = ((const float*)bMat) + r * 4;
                for (int c = 0; c < 3; ++c) {
                    const float* colB = ((const float*)bMat) + c * 4;
                    float ax = rowA[0] * colB[0];
                    float ay = rowA[1] * colB[1];
                    float az = rowA[2] * colB[2];
                    float bx = rowA[4] * colB[4] * b1->px;
                    float by = rowA[5] * colB[5] * b1->py;
                    float bz = rowA[6] * colB[6] * b1->pz;
                    ((float*)&K)[r * 4 + c] = (bx - ax * b1->invMass) + (by - ay * b1->invMass) + (bz - az * b1->invMass);
                }
            }
        }

        item[i].m0.c0.x = prevA.c0.x;
        item[i].m0.c0.y = prevA.c1.y;
        item[i].m0.c0.z = prevA.c2.z;
        item[i].m0.c1.x = prevA.c0.y;
        item[i].m0.c1.y = prevA.c1.x;
        item[i].m0.c1.z = prevA.c2.x;
        item[i].m0.c2.x = prevA.c0.z;
        item[i].m0.c2.y = prevA.c1.z;
        item[i].m0.c2.z = prevA.c2.y;

        hkMatrix3 tmp;
        hk_00b41c70(&tmp, &item[i].m0, &prevB);

        float* om = (float*)&item[i].m1;
        const float* mm = (const float*)&M;
        const float* tm = (const float*)&tmp;
        for (int k = 0; k < 12; ++k) {
            om[k] = mm[k] - tm[k];
        }
        item[i].m1.c0.x = hkMaxF(item[i].m1.c0.x, g_f_f30dc4);
        item[i].m1.c1.y = hkMaxF(item[i].m1.c1.y, g_f_f30dc4);
        item[i].m1.c2.z = hkMaxF(item[i].m1.c2.z, g_f_f30dc4);

        hk_00b41d60(&item[i].m1);
        hk_00b41c70(&item[i].m2, &item[i].m1, &K);

        prevA = K;
        prevB = item[i].m2;
    }

    *pCursor += hdr->size;
}
