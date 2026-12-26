// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the pair of triangles of two polytopes that gives the smallest distance.
// NAME: hkPenetration_FindBestFacePair_00b3a7e0
#include <math.h>
#pragma intrinsic(sqrt)

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float dot3(const hkVector4& v) const {
        return x*v.x + y*v.y + z*v.z;
    }
    __forceinline void setMul4(float s, const hkVector4& v) {
        x = s*v.x;
        y = s*v.y;
        z = s*v.z;
        w = s*v.w;
    }
    __forceinline void addMul4(float s, const hkVector4& v) {
        x += s*v.x;
        y += s*v.y;
        z += s*v.z;
        w += s*v.w;
    }
    __forceinline void normalize3() {
        float l2 = dot3(*this);
        float inv;
        if (l2) inv = 1.0f / (float)sqrt((double)l2);
        else inv = 0.0f;
        // Preserve separate x87 reads and writes for each component.
        volatile hkVector4& v = *this;
        v.x *= inv;
        v.y *= inv;
        v.z *= inv;
        v.w *= inv;
    }
};
struct Face {
    hkVector4 plane;
    char edges[0x30];
    float dist;
    int flag;
    int pad[2];
};
struct Hull {
    char pad0[0x10];
    int count;
    char pad14[0xf70 - 0x14];
    Face faces[100];
};

// FUNCTION: 00b3a7e0
void FindPlanePair(const Hull* a, const Hull* b, hkVector4& out, const Face*& fa, const Face*& fb) {
    const float epsilon = 1.1920928955078125e-7f;
    float minSq = 3.40282e+38f;
    float bestA = 0.0f, bestB = 0.0f;
    for (int i = a->count - 1; i >= 0; --i) {
        const Face& p = a->faces[i];
        if (p.dist*p.dist > minSq) continue;
        for (int j = b->count - 1; j >= 1; --j) {
            const Face& q = b->faces[j];
            if (q.dist*q.dist > minSq) continue;
            float dot = p.plane.dot3(q.plane);
            if (dot < -0.5f) continue;
            float dA = p.dist, dB = q.dist;
            float va = dA - dB*dot, vb = dB - dA*dot;
            float wa, wb, sq;
            if (va > epsilon) {
                if (vb > epsilon) {
                    float x, y;
                    // Use the larger residual as the divisor to keep the ratio bounded.
                    if (va > vb) {
                        float r = vb/va;
                        wa = 1.0f/(1.0f + r*dot);
                        wb = wa*r;
                        x = dA/(1.0f + r*dot);
                        y = x*r;
                    } else {
                        float r = va/vb;
                        wb = 1.0f/(1.0f + r*dot);
                        wa = wb*r;
                        y = dB/(1.0f + r*dot);
                        x = y*r;
                    }
                    x += y*dot;
                    sq = x*x + y*(1.0f-dot*dot)*y;
                } else if (dB > 0.0f) {
                    wa = 1.0f;
                    wb = 0.0f;
                    sq = dA*dA;
                } else {
                    wb = wa = 0.5f;
                    sq = -dot*dot;
                }
            } else if (dA > epsilon) {
                wa = 0.0f;
                wb = 1.0f;
                sq = dB*dB;
            } else {
                wb = wa = 0.5f;
                sq = -dot*dot;
            }

            if (sq < minSq) {
                bestA = wa;
                fa = &p;
                bestB = wb;
                fb = &q;
                minSq = sq;
            }
        }
    }
    out.setMul4(bestA, fa->plane);
    out.addMul4(bestB, fb->plane);
    out.normalize3();
    out.w = (float)sqrt(0.0f > minSq ? 0.0f : minSq);
}
