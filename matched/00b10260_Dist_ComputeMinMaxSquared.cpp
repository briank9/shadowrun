// COMPILER: RTM
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 0x00b10260
// STATUS: 14.0% COMPILER RTM rewrite from the asm (was 3.6%; insn 91%); open: orig keeps m_points[4] xyz in x87 regs across the unrolled first loop (no p4 copy), edi=1 const reg, fcomp st(2)+fstp vs our fcompp
// FLAGS: /O2 /Gy

typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = J_(a.w - b.w); }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1.y * v2.z - v1.z * v2.y;
        const hkReal ny = v1.z * v2.x - v1.x * v2.z;
        const hkReal nz = v1.x * v2.y - v1.y * v2.x;
        set(nx, ny, nz, 0.0f);
    }
    hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
};

namespace hkMath {
    inline hkReal square(hkReal r) { return r * r; }
}

struct DistPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    hkVector4 m_extra;
};

struct DistFinder {
    DistPoint m_points[5];
    int __thiscall FindBasis();
};

int __thiscall DistFinder::FindBasis()
{
    hkReal maxD = 0.0f;
    hkReal minD = 3.40282e+38f;
    int used[5] = { 0, 0, 0, 0, 0 };
    hkReal dist[4];
    int maxIdx = 0;
    int minIdx = 0;
    hkVector4 p4; p4 = m_points[4].m_position;
    for (int i = 0; i < 4; i++) {
        hkVector4 d; d.setSub4(p4, m_points[i].m_position);
        dist[i] = d.lengthSquared3();
        if (dist[i] > maxD) { maxD = dist[i]; maxIdx = i; }
        if (dist[i] < minD) { minD = dist[i]; minIdx = i; }
    }

    hkReal dw = m_points[4].m_separatingNormal.w - m_points[minIdx].m_separatingNormal.w;
    used[maxIdx] = 1;
    const hkVector4& base = m_points[maxIdx].m_position;
    maxD *= 1.05f;
    int idx = 4;
    for (int i = 0; i < 5; i++) {
        if (!used[i]) {
            hkVector4 d; d.setSub4(base, m_points[i].m_position);
            hkReal l = d.lengthSquared3();
            if (l > maxD) { maxD = l; idx = i; }
        }
    }
    used[idx] = 1;

    hkVector4 e1; e1.setSub4(base, m_points[idx].m_position);
    maxD = 0.0f;
    int idx2 = 0;
    for (int i = 0; i < 5; i++) {
        if (!used[i]) {
            hkVector4 e2; e2.setSub4(m_points[i].m_position, base);
            hkVector4 c; c.setCross(e2, e1);
            hkReal l = c.lengthSquared3();
            if (l > maxD) { maxD = l; idx2 = i; }
        }
    }
    used[idx2] = 1;

    const hkVector4& base2 = m_points[idx2].m_position;
    maxD = 0.0f;
    int idx3 = 0;
    for (int i = 0; i < 5; i++) {
        if (!used[i]) {
            hkVector4 d; d.setSub4(base2, m_points[i].m_position);
            hkReal l = d.lengthSquared3();
            if (l > maxD) { maxD = l; idx3 = i; }
        }
    }
    used[idx3] = 1;

    if (!used[4] && dw < 0.0f && minD < dw * 526.0f * dw) {
        int best = 4;
        hkReal ratio = 0.030461745f;
        hkReal w4 = m_points[4].m_separatingNormal.w;
        for (int i = 0; i < 4; i++) {
            hkReal num = hkMath::square(m_points[i].m_separatingNormal.w - w4) + 1e-9f;
            if (ratio * dist[i] < num) {
                best = i;
                ratio = num / (dist[i] + 1e-9f);
            }
        }
        return J_(best);
    }

    for (int i = 0; i < 5; i++) {
        if (!used[i]) return i;
    }
    return 0;
}
