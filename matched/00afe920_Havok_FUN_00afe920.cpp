// STATUS: PARTIAL (8.9% byte-identical)
// FUNCTION: 00afe920
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAdd4(const hkVec4& a, const hkVec4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void setNeg4(const hkVec4& a) {
        x = -a.x; y = -a.y; z = -a.z; w = -a.w;
    }
    __forceinline void setMul4(float s, const hkVec4& a) {
        x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s;
    }
    __forceinline void setCross(const hkVec4& a, const hkVec4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline float dot3(const hkVec4& b) const {
        return x * b.x + y * b.y + z * b.z;
    }
};

struct FeatureEntry {
    unsigned char a;
    unsigned char b;
    unsigned char pad[2];
};

struct FeatureHistory {
    FeatureEntry entries[8];
    unsigned char pad20;
    unsigned char count;
};

struct ManifoldOut {
    hkVec4 axisA;      // +0x00
    hkVec4 axisB;      // +0x10
    hkVec4 pad20;      // +0x20
    float sign;        // +0x30
    float depth;       // +0x34
    int featA;         // +0x38
    int featB;         // +0x3c
};

struct BoxBoxSat {
    hkVec4 pad00[2];   // +0x00..+0x1f
    hkVec4 col0;       // +0x20
    hkVec4 col1;       // +0x30
    hkVec4 col2;       // +0x40
    hkVec4 trans;      // +0x50
    hkVec4 halfA;      // +0x60
    hkVec4 halfB;      // +0x70
    hkVec4 pad80;      // +0x80
    hkVec4 extentsA;   // +0x90
    hkVec4 extentsB;   // +0xa0
    hkVec4 padB0;      // +0xb0
    hkVec4 dispA;      // +0xc0
    hkVec4 dispB;      // +0xd0
    float sep[20];     // +0xe0..+0x12f

    void __thiscall solveEdgeEdge(unsigned char* ok, ManifoldOut* out); // 0x00afdda0
    int __thiscall findSeparatingAxis(FeatureHistory* hist, unsigned char* feat, ManifoldOut* out);
};

static __forceinline void flipSignByMask(float& dst, float test) {
    unsigned int& d = *(unsigned int*)&dst;
    unsigned int t = *(unsigned int*)&test;
    d ^= (t & 0x80000000u);
}

static __forceinline unsigned char buildSignBits(const hkVec4& v) {
    unsigned char b = (v.x < 0.0f) ? 8 : 0;
    unsigned char b1 = (v.y < 0.0f) ? 4 : 0;
    unsigned char b2 = (v.z < 0.0f) ? 2 : 0;
    unsigned char b3 = (v.w < 0.0f) ? 1 : 0;
    return (unsigned char)(b | b1 | b2 | b3);
}

int __thiscall BoxBoxSat::findSeparatingAxis(FeatureHistory* hist, unsigned char* feat, ManifoldOut* out) {
    int iter = 8;
    const unsigned int negMaxBits = 0xff7fffeeu;
    const float negMax = *(const float*)&negMaxBits;
    const float eps = 1e-5f;
    const float negEps = -1e-5f;

    do {
        unsigned int best = 0;
        float maxSep = sep[0];
        if (maxSep < sep[0]) { maxSep = sep[0]; best = 0; }
        if (maxSep < sep[1]) { maxSep = sep[1]; best = 1; }
        if (maxSep < sep[2]) { maxSep = sep[2]; best = 2; }
        if (maxSep < sep[4]) { maxSep = sep[4]; best = 4; }
        if (maxSep < sep[5]) { maxSep = sep[5]; best = 5; }
        if (maxSep < sep[6]) { maxSep = sep[6]; best = 6; }
        if (maxSep < sep[8]) { maxSep = sep[8]; best = 8; }
        if (maxSep < sep[9]) { maxSep = sep[9]; best = 9; }
        if (maxSep < sep[10]) { maxSep = sep[10]; best = 10; }
        if (maxSep < sep[12]) { maxSep = sep[12]; best = 12; }
        if (maxSep < sep[13]) { maxSep = sep[13]; best = 13; }
        if (maxSep < sep[14]) { maxSep = sep[14]; best = 14; }
        if (maxSep < sep[16]) { maxSep = sep[16]; best = 16; }
        if (maxSep < sep[17]) { maxSep = sep[17]; best = 17; }
        if (maxSep < sep[18]) { best = 18; }

        if (best <= 2) {
            feat[0] = (unsigned char)best;
            out->featA = (int)best;
            hkVec4 row;
            row.x = (&col0.x)[best];
            row.y = (&col1.x)[best];
            row.z = (&col2.x)[best];
            if ((&dispA.x)[best] >= 0.0f) {
                out->sign = 1.0f;
                out->axisB.setNeg4(halfB);
            } else {
                out->sign = -1.0f;
                out->axisB = halfB;
            }
            hkVec4 nudge;
            nudge.x = (dispB.x > 0.0f) ? eps : negEps;
            nudge.y = (dispB.y > 0.0f) ? eps : negEps;
            nudge.z = (dispB.z > 0.0f) ? eps : negEps;
            nudge.w = negEps;
            nudge.setMul4(out->sign, nudge);
            row.x += nudge.x;
            row.y += nudge.y;
            row.z += nudge.z;
            row.w = 0.0f + nudge.w;
            flipSignByMask(out->axisB.x, row.x);
            flipSignByMask(out->axisB.y, row.y);
            flipSignByMask(out->axisB.z, row.z);
            flipSignByMask(out->axisB.w, row.w);

            float bx = out->axisB.x, by = out->axisB.y, bz = out->axisB.z;
            out->axisA.x = col0.x * bx + col1.x * by + col2.x * bz + trans.x;
            out->axisA.y = col0.y * bx + col1.y * by + col2.y * bz + trans.y;
            out->axisA.z = col0.z * bx + col1.z * by + col2.z * bz + trans.z;
            out->axisA.w = 0.0f;

            unsigned char bits = (unsigned char)((buildSignBits(out->axisB) & 0xfe) << 4);
            bits |= (unsigned char)(((*(unsigned int*)&out->sign) >> 28) & 8);
            feat[1] = bits;

            for (int i = (int)hist->count - 1; i >= 0; --i) {
                if (hist->entries[i].a == feat[0] && hist->entries[i].b == bits) {
                    return 1;
                }
            }
            hkVec4 absA;
            absA.x = (float)fabs(out->axisA.x);
            absA.y = (float)fabs(out->axisA.y);
            absA.z = (float)fabs(out->axisA.z);
            absA.w = out->axisA.w;
            if (absA.x < extentsA.x && absA.y < extentsA.y && absA.z < extentsA.z) {
                int idx = out->featA;
                out->depth = (&out->axisA.x)[idx] * out->sign - (&halfA.x)[idx];
                return 2;
            }
        } else if (best <= 6) {
            feat[0] = (unsigned char)best;
            out->featA = (int)best;
            hkVec4 col = (&col0)[best - 4];
            if ((&dispA.x)[best] >= 0.0f) {
                out->sign = 1.0f;
                out->axisA = halfA;
            } else {
                out->sign = -1.0f;
                out->axisA.setNeg4(halfA);
            }
            hkVec4 nudge;
            nudge.x = (dispA.x > 0.0f) ? negEps : eps;
            nudge.y = (dispA.y > 0.0f) ? negEps : eps;
            nudge.z = (dispA.z > 0.0f) ? negEps : eps;
            nudge.w = eps;
            nudge.setMul4(-out->sign, nudge);
            col.x += nudge.x;
            col.y += nudge.y;
            col.z += nudge.z;
            col.w += nudge.w;
            flipSignByMask(out->axisA.x, col.x);
            flipSignByMask(out->axisA.y, col.y);
            flipSignByMask(out->axisA.z, col.z);
            flipSignByMask(out->axisA.w, col.w);

            float dx = out->axisA.x - trans.x;
            float dy = out->axisA.y - trans.y;
            float dz = out->axisA.z - trans.z;
            out->axisB.x = col0.x * dx + col0.y * dy + col0.z * dz;
            out->axisB.y = col1.x * dx + col1.y * dy + col1.z * dz;
            out->axisB.z = col2.x * dx + col2.y * dy + col2.z * dz;
            out->axisB.w = 0.0f;

            unsigned char bits = (unsigned char)((buildSignBits(out->axisA) & 0xfe) << 4);
            bits |= (unsigned char)(((*(unsigned int*)&out->sign) >> 28) & 8);
            feat[1] = bits;

            for (int i = (int)hist->count - 1; i >= 0; --i) {
                if (hist->entries[i].a == feat[0] && hist->entries[i].b == bits) {
                    return 1;
                }
            }
            hkVec4 absB;
            absB.x = (float)fabs(out->axisB.x);
            absB.y = (float)fabs(out->axisB.y);
            absB.z = (float)fabs(out->axisB.z);
            absB.w = out->axisB.w;
            if (absB.x < extentsB.x && absB.y < extentsB.y && absB.z < extentsB.z) {
                int idx = out->featA - 4;
                out->depth = -out->sign * (&out->axisB.x)[idx] - (&halfB.x)[idx];
                return 2;
            }
        } else {
            unsigned int idxA = (best - 8u) >> 2;
            unsigned int idxB = (best - 8u) & 3u;
            out->featA = (int)idxA;
            out->featB = (int)idxB;

            hkVec4 aDir;
            aDir.setZero4();
            aDir[idxA] = 1.0f;
            hkVec4 bDir = (&col0)[idxB];

            hkVec4 axis;
            axis.setCross(aDir, bDir);
            if (axis.dot3(dispA) < 0.0f) {
                axis.setNeg4(axis);
            }
            hkVec4 axisB;
            axisB.x = col0.x * axis.x + col0.y * axis.y + col0.z * axis.z;
            axisB.y = col1.x * axis.x + col1.y * axis.y + col1.z * axis.z;
            axisB.z = col2.x * axis.x + col2.y * axis.y + col2.z * axis.z;
            axisB.w = 0.0f;

            out->axisA = axis;
            out->axisB = axisB;

            hkVec4 signA = out->axisA;
            hkVec4 signB = out->axisB;
            signA[out->featA] = 1.0f;
            signB[out->featB] = 1.0f;

            unsigned char bA = (unsigned char)(((buildSignBits(signA) & 0x0e) | 1) << 4 | (out->featA & 0xff));
            unsigned char bB = (unsigned char)(((~buildSignBits(signB) & 0x0e) << 4) + (out->featB & 0xff));
            feat[0] = bA;
            feat[1] = bB;
            out->featA = (int)bA;
            out->featB = (int)bB;

            for (int i = (int)hist->count - 1; i >= 0; --i) {
                if (hist->entries[i].a == feat[0] && hist->entries[i].b == feat[1]) {
                    return 1;
                }
            }
            unsigned char ok = 0;
            solveEdgeEdge(&ok, out);
            if (ok != 0) {
                return 2;
            }
        }

        sep[best] = negMax;
        --iter;
    } while (iter > 0);
    return 0;
}
