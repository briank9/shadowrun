// STATUS: 9.1% full x87 centroid/covariance calc; k loop unrolling and global vs edi cov differ
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
#include <math.h>
#pragma intrinsic(sqrt)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex; // 0x195b754

struct hkMemory {
    void* allocateChunk(int nbytes, int type); // 0xa49ed0
    void deallocateChunk(void* p);             // 0xa49f00
};

extern "C" float __cdecl Rand_NextFloat();     // 0xb3f180

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    hkVec4() {}
    hkVec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    void setCross(const hkVec4& a, const hkVec4& b) {
        x = a.y * b.z - a.z * b.y;
        y = b.x * a.z - a.x * b.z;
        z = a.x * b.y - b.x * a.y;
    }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};

struct hkMat3 {
    hkVec4 c0, c1, c2;
    void setZero() { c0.setZero4(); c1.setZero4(); c2.setZero4(); }
    void setIdentity() {
        setZero();
        c0.x = 1.0f;
        c1.y = 1.0f;
        c2.z = 1.0f;
    }
};

static inline void* operator new[](unsigned int n, hkMemory* m) {
    return m->allocateChunk((int)n, 9);
}

static hkMat3* g_outCov;

// FUNCTION: 00ae6150
void Anim_SampleTransforms(const float* verts, int numVerts, int stride, hkVec4* outCom, char jitter)
{
    hkMat3* cov = g_outCov;
    int numTris = numVerts / 3;
    float totalArea = 0.0f;
    hkVec4 com;
    com.setZero4();

    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsIndex);
    hkVec4* centroids = new (mem) hkVec4[numTris];

    cov->setZero();

    if (numTris > 0) {
        const char* p = (const char*)verts;
        hkVec4* cptr = centroids;
        int rem = numTris;
        do {
            hkVec4 v[3];
            v[0].x = ((const float*)p)[0];
            v[0].y = ((const float*)p)[1];
            v[0].z = ((const float*)p)[2];
            v[0].w = 0.0f;
            p += stride;

            v[1].x = ((const float*)p)[0];
            v[1].y = ((const float*)p)[1];
            v[1].z = ((const float*)p)[2];
            v[1].w = 0.0f;
            p += stride;

            v[2].x = ((const float*)p)[0];
            v[2].y = ((const float*)p)[1];
            v[2].z = ((const float*)p)[2];
            v[2].w = 0.0f;
            p += stride;

            double v0x = v[0].x, v0y = v[0].y, v0z = v[0].z;
            double v1x = v[1].x, v1y = v[1].y, v1z = v[1].z;
            double v2x = v[2].x, v2y = v[2].y, v2z = v[2].z;
            float area;
            if (jitter != 0) {
                float rx = Rand_NextFloat();
                float ry = Rand_NextFloat();
                float rz = Rand_NextFloat();
                hkVec4 e1, e2, cross;
                e1.x = (float)((rx * 0.01 + v0x) - v1x);
                e1.y = (float)((ry * 0.01 + v0y) - v1y);
                e1.z = (float)((rz * 0.01 + v0z) - v1z);
                e2.x = (float)(v0x - v2x);
                e2.y = (float)(v0y - v2y);
                e2.z = (float)(v0z - v2z);
                cross.setCross(e1, e2);
                area = (float)((float)sqrt(cross.x * cross.x + cross.y * cross.y + cross.z * cross.z) * 0.5);
            } else {
                hkVec4 e1, e2, cross;
                e1.x = (float)(v0x - v1x);
                e1.y = (float)(v0y - v1y);
                e1.z = (float)(v0z - v1z);
                e2.x = (float)(v0x - v2x);
                e2.y = (float)(v0y - v2y);
                e2.z = (float)(v0z - v2z);
                cross.setCross(e1, e2);
                area = (float)((float)sqrt(cross.x * cross.x + cross.y * cross.y + cross.z * cross.z) * 0.5);
            }

            if (area > 0.0f) {
                totalArea += area;
                hkVec4 c;
                c.x = (float)((float)(v1x + v0x) + v2x) * (float)(1.0 / 3.0);
                c.y = (float)((float)(v1y + v0y) + v2y) * (float)(1.0 / 3.0);
                c.z = (float)((float)(v1z + v0z) + v2z) * (float)(1.0 / 3.0);
                c.w = 0.0f;
                *cptr = c;
                com.x += c.x * area;
                com.y += c.y * area;
                com.z += c.z * area;
                com.w += c.w * area;
                float* pc = &cptr->x;
                float* pr = &cov->c2.x;
                for (int i = 0; i < 12; i += 4) {
                    float f0 = *(const float*)((const char*)v + i);
                    float f1 = *(const float*)((const char*)v + i + 0x10);
                    float f2 = *(const float*)((const char*)v + i + 0x20);
                    pr[-8] += (float)((f2 * v2x + f1 * v1x + f0 * v0x + *pc * 9.0 * c.x) * area);
                    pr[-4] += (float)((f2 * v2y + f1 * v1y + f0 * v0y + *pc * 9.0 * c.y) * area);
                    pr[0]  += (float)((f2 * v2z + f1 * v1z + f0 * v0z + *pc * 9.0 * c.z) * area);
                    ++pr;
                    ++pc;
                }
            } else {
                cptr->x = (float)((float)(v1x + v0x) + v2x) * (float)(1.0 / 3.0);
                cptr->y = (float)((float)(v1y + v0y) + v2y) * (float)(1.0 / 3.0);
                cptr->z = (float)((float)(v1z + v0z) + v2z) * (float)(1.0 / 3.0);
                cptr->w = 0.0f;
                float* pr = &cov->c2.x;
                for (int i = 0; i < 12; i += 4) {
                    float f0 = *(const float*)((const char*)v + i);
                    float f1 = *(const float*)((const char*)v + i + 0x10);
                    float f2 = *(const float*)((const char*)v + i + 0x20);
                    pr[-8] += (float)(f2 * v2x + f1 * v1x + f0 * v0x);
                    pr[-4] += (float)(f2 * v2y + f1 * v1y + f0 * v0y);
                    pr[0]  += (float)(f2 * v2z + f1 * v1z + f0 * v0z);
                    ++pr;
                }
            }
            ++cptr;
        } while (--rem != 0);

        if (totalArea > 0.0f) {
            float invArea = 1.0f / totalArea;
            com.x *= invArea;
            com.y *= invArea;
            com.z *= invArea;
            com.w *= invArea;
            float* pr = &cov->c2.x;
            for (int k = 0; k < 3; ++k) {
                float ck = com[k];
                pr[-8] = (float)(pr[-8] / 12.0 - com.x * ck * totalArea);
                pr[-4] = (float)(pr[-4] / 12.0 - com.y * ck * totalArea);
                pr[0]  = (float)(pr[0] / 12.0 - com.z * ck * totalArea);
                ++pr;
            }
            *outCom = com;
            goto cleanup;
        }
    }

    outCom->setZero4();
    cov->setIdentity();

cleanup:
    mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsIndex);
    mem->deallocateChunk(centroids);
}
