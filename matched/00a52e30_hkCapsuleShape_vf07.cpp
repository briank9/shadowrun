// FUNCTION: 0x00a52e30
// STATUS: PARTIAL 6.5%
// NAME: hkCapsuleShape::vf07
// FLAGS: /O2 /Gy /GS- /EHs-c-

#include <math.h>
#include <intrin.h>

typedef unsigned long DWORD;
typedef void* LPVOID;

struct TlsMonitor {
    void* pad0;
    unsigned int* cur;
    void* pad1;
    unsigned int* end;
};

static __inline LPVOID hk_TlsGetValue(DWORD idx) {
    return ((LPVOID (__stdcall *)(DWORD))(*(void**)0x0198b184))(idx);
}

static __inline void mon_begin(const char* name) {
    DWORD idx = *(DWORD*)0x0195b8f8;
    TlsMonitor* m = (TlsMonitor*)hk_TlsGetValue(idx);
    unsigned int* p = m->cur;
    if (p < m->end) {
        p[0] = (unsigned int)name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        m->cur = p + 3;
    }
}

static __inline void mon_end() {
    DWORD idx = *(DWORD*)0x0195b8f8;
    TlsMonitor* m = (TlsMonitor*)hk_TlsGetValue(idx);
    unsigned int* p = m->cur;
    if (p < m->end) {
        p[0] = 0x00f2f250;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        m->cur = p + 3;
    }
}

struct Vec4 {
    float x, y, z, w;
};

struct CapsuleShape {
    unsigned char pad0[0x10];
    float m_radius;
    unsigned char pad1[0x0c];
    Vec4 m_vertexA;
    Vec4 m_vertexB;
};

struct RayInput {
    Vec4 from;
    Vec4 to;
};

struct RayOutput {
    Vec4 normal;
    float hitFraction;
    int shapeKeys;
    int pad[2];
    int shapeKeyIndex;
};

static __inline void fn_00a529e0(const float* p, const Vec4* a, const Vec4* b, Vec4* out) {
    ((void (__cdecl *)(const float*, const Vec4*, const Vec4*, Vec4*))0x00a529e0)(p, a, b, out);
}

static __inline void fn_00a52740(const float* p, const Vec4* d, const Vec4* a, const Vec4* ab,
                                 float* distSq, float* t1, float* t2, void* buf, Vec4* out) {
    ((void (__cdecl *)(const float*, const Vec4*, const Vec4*, const Vec4*, float*, float*, float*, void*, Vec4*))0x00a52740)(
        p, d, a, ab, distSq, t1, t2, buf, out);
}

static __inline char* fn_00a51ed0(char* ok, float r, const Vec4* ray, RayOutput* out) {
    return ((char* (__cdecl *)(char*, float, const Vec4*, RayOutput*))0x00a51ed0)(ok, r, ray, out);
}

struct CapsuleShapeEx : CapsuleShape {
    bool* hk_00a52e30(bool* ret, const RayInput* input, RayOutput* output);
};
bool* CapsuleShapeEx::hk_00a52e30(bool* ret, const RayInput* input, RayOutput* output) {
        CapsuleShape* self = this;
    mon_begin((const char*)0x00fcb1f8);

    Vec4 closest;
    fn_00a529e0(&input->from.x, &self->m_vertexA, &self->m_vertexB, &closest);

    float dx = input->from.x - closest.x;
    float dy = input->from.y - closest.y;
    float dz = input->from.z - closest.z;
    float d = (float)sqrt((double)(dx * dx + dy * dy + dz * dz));

    if (d >= self->m_radius) {
        float distSq = 3.402823466e+38f;
        float t1 = 0.0f, t2 = 0.0f;
        Vec4 rayDir, ab, dummyOut;
        unsigned char buf[28];

        rayDir.x = input->to.x - input->from.x;
        rayDir.y = input->to.y - input->from.y;
        rayDir.z = input->to.z - input->from.z;
        rayDir.w = input->to.w - input->from.w;

        ab.x = self->m_vertexB.x - self->m_vertexA.x;
        ab.y = self->m_vertexB.y - self->m_vertexA.y;
        ab.z = self->m_vertexB.z - self->m_vertexA.z;
        ab.w = self->m_vertexB.w - self->m_vertexA.w;

        fn_00a52740(&input->from.x, &rayDir, &self->m_vertexA, &ab, &distSq, &t1, &t2, buf, &dummyOut);

        float rSq = self->m_radius * self->m_radius;
        if (distSq <= rSq) {
            float abLenSq = ab.x * ab.x + ab.y * ab.y + ab.z * ab.z;
            float abLen = 0.0f;
            float nx = 0.0f, ny = 0.0f, nz = 0.0f;
            if (abLenSq > 1.1920929e-7f) {
                abLen = (float)sqrt((double)abLenSq);
                float inv = 1.0f / abLen;
                nx = ab.x * inv;
                ny = ab.y * inv;
                nz = ab.z * inv;
            }

            float proj = -(rayDir.x * nx + rayDir.y * ny + rayDir.z * nz);
            float px = rayDir.x + proj * nx;
            float py = rayDir.y + proj * ny;
            float pz = rayDir.z + proj * nz;
            float root = (float)sqrt((double)(rSq - distSq));
            float pLenSq = px * px + py * py + pz * pz;
            float hitT;
            if (pLenSq == 0.0f) {
                hitT = -1.0f;
            } else {
                hitT = t1 - (1.0f / (float)sqrt((double)pLenSq)) * root;
            }

            if (hitT < output->hitFraction) {
                float aDotN = self->m_vertexA.x * nx + self->m_vertexA.y * ny + self->m_vertexA.z * nz;
                float invT = 1.0f - hitT;
                float hx = input->from.x * invT + input->to.x * hitT;
                float hy = input->from.y * invT + input->to.y * hitT;
                float hz = input->from.z * invT + input->to.z * hitT;
                float hw = input->from.w * invT + input->to.w * hitT;
                float along = (hx * nx + hy * ny + hz * nz) - aDotN;

                if (hitT >= 0.0f && along > 0.0f && along < abLen) {
                    float f = along / abLen;
                    float invF = 1.0f - f;
                    float cx = self->m_vertexA.x * invF + self->m_vertexB.x * f;
                    float cy = self->m_vertexA.y * invF + self->m_vertexB.y * f;
                    float cz = self->m_vertexA.z * invF + self->m_vertexB.z * f;
                    float cw = self->m_vertexA.w * invF + self->m_vertexB.w * f;

                    float ox = hx - cx;
                    float oy = hy - cy;
                    float oz = hz - cz;
                    float ow = hw - cw;
                    float oLenSq = ox * ox + oy * oy + oz * oz;
                    float invO = (oLenSq != 0.0f) ? (1.0f / (float)sqrt((double)oLenSq)) : 0.0f;

                    output->normal.x = ox * invO;
                    output->normal.y = oy * invO;
                    output->normal.z = oz * invO;
                    output->normal.w = ow * invO;
                    output->hitFraction = hitT;
                    output->shapeKeys = 2;
                    output->shapeKeyIndex = -1;
                    *ret = true;
                    mon_end();
                    return ret;
                }

                float sDotN = input->from.x * nx + input->from.y * ny + input->from.z * nz;
                float fs = (sDotN - aDotN) / abLen;
                float invFs = 1.0f - fs;
                float sx = input->from.x - (self->m_vertexA.x * invFs + self->m_vertexB.x * fs);
                float sy = input->from.y - (self->m_vertexA.y * invFs + self->m_vertexB.y * fs);
                float sz = input->from.z - (self->m_vertexA.z * invFs + self->m_vertexB.z * fs);
                float sDist = (float)sqrt((double)(sx * sx + sy * sy + sz * sz));

                if (sDist <= self->m_radius || hitT >= 0.0f) {
                    int endIdx = (along > 0.0f) ? 1 : 0;
                    const Vec4* v = (endIdx == 0) ? &self->m_vertexA : &self->m_vertexB;
                    Vec4 relRay[2];
                    relRay[0].x = input->from.x - v->x;
                    relRay[0].y = input->from.y - v->y;
                    relRay[0].z = input->from.z - v->z;
                    relRay[0].w = input->from.w - v->w;
                    relRay[1].x = input->to.x - v->x;
                    relRay[1].y = input->to.y - v->y;
                    relRay[1].z = input->to.z - v->z;
                    relRay[1].w = input->to.w - v->w;

                    char ok = 0;
                    if (*fn_00a51ed0(&ok, self->m_radius, relRay, output) != 0) {
                        output->shapeKeys = endIdx;
                        *ret = true;
                    } else {
                        *ret = false;
                    }
                    mon_end();
                    return ret;
                }
            }
        }
    }

    *ret = false;
    mon_end();
    return ret;
}
