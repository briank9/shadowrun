// STATUS: PARTIAL (9.9%)
// FUNCTION: 0x00b383a0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS- /fp:strict

#include <math.h>

struct hkVec4 {
    float x, y, z, w;
};

struct GjkOutput {
    hkVec4 m_normal;   // +0x00
    hkVec4 m_point;    // +0x10
    float m_distance;  // +0x20
};

struct GjkSolver {
    char pad00[0x40];
    float m_maxDist;          // +0x40
    char pad44[0x0c];
    float m_tolSq;            // +0x50
    char pad54[0x0c];
    hkVec4* m_supportA;       // +0x60
    hkVec4* m_supportB;       // +0x64
    hkVec4* m_simplex;        // +0x68
    int* m_numVerts;          // +0x6c

    int solve(GjkOutput* out, int* outStatus);
};

extern const float g_baryConst[];
extern char* FUN_00b37e20(unsigned char* tmp, GjkOutput* out);
extern void Quat_PickCloser(void);
extern void Vec_LengthSqrtAbs(void);
extern void FUN_00b37d10(const hkVec4* dir, const hkVec4* simplex, hkVec4* outVerts, double* outDist);
extern void Tri_ClosestPointBarycentric(const float* c, const hkVec4* a, const hkVec4* b, const hkVec4* d, float* outBary);

static inline float dot3(const hkVec4& a, const hkVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline float lenSq3(const hkVec4& a) {
    return a.z * a.z + a.x * a.x + a.y * a.y;
}

static inline float invLen3(float ls) {
    if (ls == 0.0f) return 0.0f;
    return 1.0f / sqrtf(ls);
}

static inline void cross3(hkVec4& out, const hkVec4& a, const hkVec4& b) {
    out.x = a.y * b.z - a.z * b.y;
    out.y = b.x * a.z - a.x * b.z;
    out.z = a.x * b.y - b.x * a.y;
    out.w = 0.0f;
}

int GjkSolver::solve(GjkOutput* out, int* outStatus) {
    int prevCase = -1;
    switch (*m_numVerts) {
    case 0:
        break;
    case 1:
        goto case_1;
    case 2:
        goto case_2;
    case 3:
        goto case_3;
    case 4:
        goto case_4;
    default:
    case_default:
        *outStatus = 3;
        return 1;
    }

    for (;;) {
        unsigned char hitFlag = 0;
        if (*FUN_00b37e20(&hitFlag, out) != 0) {
        done_ok:
            *outStatus = 0;
            return 1;
        }
        prevCase = 0;

    case_1:
        while (lenSq3(m_simplex[0]) > m_tolSq) {
            prevCase = 1;
            Quat_PickCloser();
            for (;;) {
                hkVec4* s = m_simplex;
                hkVec4 e0 = { s[0].x - s[1].x, s[0].y - s[1].y, s[0].z - s[1].z, 0.0f };
                if (lenSq3(e0) <= m_tolSq) {
                    break;
                }
                prevCase = 2;
                Vec_LengthSqrtAbs();

            case_3:
                for (;;) {
                    hkVec4* st = m_simplex;
                    hkVec4 ab = { st[0].x - st[1].x, st[0].y - st[1].y, st[0].z - st[1].z, 0.0f };
                    hkVec4 bc = { st[1].x - st[2].x, st[1].y - st[2].y, st[1].z - st[2].z, 0.0f };
                    hkVec4 n;
                    cross3(n, ab, bc);
                    float nls = lenSq3(n);
                    if (nls == 0.0f) {
                        break;
                    }
                    prevCase = 3;
                    float invN = invLen3(nls);
                    n.x *= invN; n.y *= invN; n.z *= invN; n.w = 0.0f;

                    hkVec4 newVerts[3];
                    double dist = 0.0;
                    FUN_00b37d10(&n, m_simplex, newVerts, &dist);
                    if ((float)dist < m_maxDist) {
                        out->m_distance = 0.0f;
                        out->m_normal = n;
                        float bary[3] = { 0.0f, 0.0f, 0.0f };
                        Tri_ClosestPointBarycentric(g_baryConst, &m_simplex[0], &m_simplex[1], &m_simplex[2], bary);
                        hkVec4* pa = m_supportA;
                        out->m_point.x = pa[2].x * bary[2] + pa[1].x * bary[1] + pa[0].x * bary[0];
                        out->m_point.y = pa[2].y * bary[2] + pa[1].y * bary[1] + pa[0].y * bary[0];
                        out->m_point.z = pa[2].z * bary[2] + pa[1].z * bary[1] + pa[0].z * bary[0];
                        out->m_point.w = pa[2].w * bary[2] + pa[1].w * bary[1] + pa[0].w * bary[0];
                        *outStatus = 0;
                        return 1;
                    }

                    int idx = *m_numVerts;
                    m_simplex[idx] = newVerts[0];
                    m_supportA[idx] = newVerts[1];
                    m_supportB[idx] = newVerts[2];
                    *m_numVerts = idx + 1;

                case_4:
                    hkVec4* sf = m_simplex;
                    hkVec4 f1 = { sf[0].x - sf[1].x, sf[0].y - sf[1].y, sf[0].z - sf[1].z, 0.0f };
                    hkVec4 f2 = { sf[1].x - sf[2].x, sf[1].y - sf[2].y, sf[1].z - sf[2].z, 0.0f };
                    hkVec4 fn;
                    cross3(fn, f1, f2);
                    hkVec4 d = { sf[3].x - sf[0].x, sf[3].y - sf[0].y, sf[3].z - sf[0].z, 0.0f };
                    float vol = dot3(d, fn);
                    if (vol * vol > lenSq3(fn) * m_tolSq) {
                        *outStatus = 0;
                        return 0;
                    }
                    if (prevCase > 2) {
                        *outStatus = 3;
                        return 1;
                    }
                    *m_numVerts = *m_numVerts - 1;
                }

                if (prevCase > 1) {
                    out->m_distance = 0.0f;
                    hkVec4* s2 = m_simplex;
                    hkVec4 diff = { s2[0].x - s2[1].x, s2[0].y - s2[1].y, s2[0].z - s2[1].z, s2[0].w - s2[1].w };
                    float ax = fabsf(diff.x);
                    float ay = fabsf(diff.y);
                    float minA = (ax <= ay) ? ax : ay;
                    unsigned int i0 = (ax <= ay) ? 1u : 0u;
                    unsigned int i1 = 2u;
                    if (fabsf(diff.z) < minA) {
                        i1 = (ay < ax) ? 1u : 0u;
                    }
                    float* outF = (float*)&out->m_normal;
                    float* diffF = (float*)&diff;
                    outF[0] = 0.0f; outF[1] = 0.0f; outF[2] = 0.0f; outF[3] = 0.0f;
                    outF[i0] = diffF[i1];
                    outF[i1] = -diffF[i0];
                    float invO = invLen3(lenSq3(out->m_normal));
                    outF[0] *= invO; outF[1] *= invO; outF[2] *= invO; outF[3] *= invO;

                    hkVec4* s0 = m_simplex;
                    hkVec4* pa0 = m_supportA;
                    float absSum = fabsf(s0[0].x) + fabsf(s0[0].y) + fabsf(s0[0].z);
                    float t = absSum / (absSum + absSum + 1.1920929e-07f);
                    float om = 1.0f - t;
                    out->m_point.x = pa0[1].x * t + pa0[0].x * om;
                    out->m_point.y = pa0[1].y * t + pa0[0].y * om;
                    out->m_point.z = pa0[1].z * t + pa0[0].z * om;
                    out->m_point.w = pa0[1].w * t + pa0[0].w * om;
                    goto done_ok;
                }
                *m_numVerts = *m_numVerts - 1;
            case_2:
                ;
            }
            if (prevCase > 0) {
                goto case_default;
            }
            *m_numVerts = *m_numVerts - 1;
        }
        if (prevCase >= 0) {
            *outStatus = 3;
            return 1;
        }
        *m_numVerts = *m_numVerts - 1;
    }
}
