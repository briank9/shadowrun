// FUNCTION: 00a66730 ?vf07@hkCylinderShape@@QBEXPAEPBMPAM@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

#include <intrin.h>
#include <math.h>
#pragma intrinsic(__rdtsc)

typedef unsigned int uint;
typedef unsigned char uchar;

extern "C" void* __stdcall TlsGetValue(uint idx);
extern "C" uint g_tlsTimer;

struct TimerBuf {
    int pad00;
    uint* m_cur;
    int pad08;
    uint* m_end;
};

struct hkVec4 {
    float x, y, z, w;
};

extern "C" void __cdecl hk_00a529e0(const float* pt, const float* a, const float* b, float* out);
extern "C" void __cdecl hk_00a52740(const float* from, const float* dir, const float* a, const float* ab, float* outDist, float* outT, void* p6, void* p7, void* p8);

struct hkCylinderShape {
    char pad00[0x10];
    float m_radius;  // 0x10
    float m_cylRad;  // 0x14
    char pad18[0x08];
    hkVec4 m_vA;     // 0x20
    hkVec4 m_vB;     // 0x30
    hkVec4 m_perp1;  // 0x40
    hkVec4 m_perp2;  // 0x50

    void vf07(uchar* outHit, const float* ray, float* out) const;
};

static __forceinline void timerTick(const char* name) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    uint* p = tb->m_cur;
    if (p < tb->m_end) {
        p[0] = (uint)name;
        p[1] = (uint)__rdtsc();
        tb->m_cur = p + 3;
    }
}

void hkCylinderShape::vf07(uchar* outHit, const float* ray, float* out) const {
    timerTick("TtrcCylinder");

    float ax = m_perp2.y * m_perp1.z - m_perp2.z * m_perp1.y;
    float ay = m_perp1.x * m_perp2.z - m_perp2.x * m_perp1.z;
    float az = m_perp1.y * m_perp2.x - m_perp1.x * m_perp2.y;
    float r = m_radius;
    float dx = ax * r;
    float dy = ay * r;
    float dz = az * r;
    float dw = r * 0.0f;

    float a[4] = { m_vA.x + dx, m_vA.y + dy, m_vA.z + dz, m_vA.w + dw };
    float b[4] = { m_vB.x - dx, m_vB.y - dy, m_vB.z - dz, m_vB.w - dw };
    float totalRad = m_cylRad + m_radius;

    float closest[4];
    hk_00a529e0(ray, a, b, closest);
    float cdx = ray[0] - closest[0];
    float cdy = ray[1] - closest[1];
    float cdz = ray[2] - closest[2];
    if (sqrtf(cdx * cdx + cdy * cdy + cdz * cdz) < totalRad) {
        float abx = b[0] - a[0], aby = b[1] - a[1], abz = b[2] - a[2];
        if ((ray[0] - a[0]) * abx + (ray[1] - a[1]) * aby + (ray[2] - a[2]) * abz > 0.0f &&
            (ray[0] - b[0]) * abx + (ray[1] - b[1]) * aby + (ray[2] - b[2]) * abz < 0.0f) {
            timerTick("");
            *outHit = 0;
            return;
        }
    }

    float bestDist = 3.402823466e+38f;
    float rayDir[4] = { ray[4] - ray[0], ray[5] - ray[1], ray[6] - ray[2], ray[7] - ray[3] };
    float ab[4] = { b[0] - a[0], b[1] - a[1], b[2] - a[2], b[3] - a[3] };
    float tVal;
    float sVal;
    float buf1[4], buf2[4];
    hk_00a52740(ray, rayDir, a, ab, &bestDist, &tVal, &sVal, buf1, buf2);

    float radSq = totalRad * totalRad;
    float abLenSq = ab[0] * ab[0] + ab[1] * ab[1] + ab[2] * ab[2];
    if (bestDist <= radSq && abLenSq > 1.1920929e-07f) {
        float abLen = sqrtf(abLenSq);
        float invLen = 1.0f / abLen;
        float ux = ab[0] * invLen, uy = ab[1] * invLen, uz = ab[2] * invLen, uw = ab[3] * invLen;
        float rdDot = rayDir[0] * ux + rayDir[1] * uy + rayDir[2] * uz;
        float px = rayDir[0] - rdDot * ux;
        float py = rayDir[1] - rdDot * uy;
        float pz = rayDir[2] - rdDot * uz;
        float perpLenSq = px * px + py * py + pz * pz;
        float hitBack = sqrtf(radSq - bestDist);
        float tHit = (perpLenSq == 0.0f) ? -1.0f : (tVal - (1.0f / sqrtf(perpLenSq)) * hitBack);

        if (tHit < out[4]) {
            float baseProj = a[0] * ux + a[1] * uy + a[2] * uz;
            float invT = 1.0f - tHit;
            float hx = invT * ray[0] + tHit * ray[4];
            float hy = invT * ray[1] + tHit * ray[5];
            float hz = invT * ray[2] + tHit * ray[6];
            float hProj = (hx * ux + hy * uy + hz * uz) - baseProj;
            if (tHit >= 0.0f && hProj > 0.0f && hProj < abLen) {
                float u = hProj / abLen;
                float iu = 1.0f - u;
                float nx = hx - (iu * a[0] + u * b[0]);
                float ny = hy - (iu * a[1] + u * b[1]);
                float nz = hz - (iu * a[2] + u * b[2]);
                float nw = (invT * ray[3] + tHit * ray[7]) - (iu * a[3] + u * b[3]);
                float nLenSq = nx * nx + ny * ny + nz * nz;
                float invN = (nLenSq == 0.0f) ? 0.0f : (1.0f / sqrtf(nLenSq));
                out[0] = nx * invN;
                out[1] = ny * invN;
                out[2] = nz * invN;
                out[3] = nw * invN;
                out[4] = tHit;
                *(int*)&out[(int)out[0x10] + 8] = -1;
                timerTick("");
                *outHit = 1;
                return;
            }

            float origProj = ray[0] * ux + ray[1] * uy + ray[2] * uz;
            float sign;
            float capX, capY, capZ;
            if (origProj < baseProj) {
                sign = -1.0f;
                capX = a[0]; capY = a[1]; capZ = a[2];
            } else if (origProj > baseProj + abLen) {
                sign = 1.0f;
                capX = b[0]; capY = b[1]; capZ = b[2];
            } else {
                timerTick("");
                *outHit = 0;
                return;
            }

            float num = -sign * ((capX - ray[0]) * ux + (capY - ray[1]) * uy + (capZ - ray[2]) * uz);
            if (num >= 0.0f) {
                float den = -sign * rdDot;
                if (num <= den * out[4]) {
                    float tCap = num / den;
                    float it = 1.0f - tCap;
                    float ex = (it * ray[0] + tCap * ray[4]) - capX;
                    float ey = (it * ray[1] + tCap * ray[5]) - capY;
                    float ez = (it * ray[2] + tCap * ray[6]) - capZ;
                    if (ex * ex + ey * ey + ez * ez <= radSq) {
                        out[0] = sign * ux;
                        out[1] = sign * uy;
                        out[2] = sign * uz;
                        out[3] = sign * uw;
                        out[4] = tCap;
                        *(int*)&out[(int)out[0x10] + 8] = -1;
                        timerTick("");
                        *outHit = 1;
                        return;
                    }
                }
            }
        }
    }

    timerTick("");
    *outHit = 0;
}
