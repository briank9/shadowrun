// FUNCTION: 00bdc760
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Fills a table of 32 directions (0195c318) with sine and cosine values, widened by two angles. Probably: limits for a friction or cone test.
// NAME: hkSolver_InitFrictionTables
#include <math.h>

typedef float hkReal;
#define HK_REAL_PI 3.14159265358979f

namespace hkMath {
    __forceinline hkReal cos(hkReal r) { return (hkReal)::cos(r); }
    __forceinline hkReal sin(hkReal r) { return (hkReal)::sin(r); }
    __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    template <class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }
    template <class T> __forceinline T max2(T a, T b) { return a > b ? a : b; }
    template <class T> __forceinline T clampHi(T x, T mi, T ma) {
        if (x > ma) return ma;
        if (x < mi) return mi;
        return x;
    }
    template <class T> __forceinline T clamp(const T& x, const T& mi, const T& ma) {
        if (x < mi) return mi;
        if (x > ma) return ma;
        return x;
    }
}

__forceinline hkReal clampCosLo2(hkReal x, hkReal lo) {
    if (x < lo) return hkMath::cos(lo);
    return hkMath::cos(hkMath::min2(x, HK_REAL_PI));
}
struct Entry24 {
    hkReal f00;
    hkReal f04;
    hkReal f08;
    hkReal f0c;
    hkReal f10;
    hkReal f14;
};
extern Entry24 g_table_195c318[32];

void __cdecl Havok_hk_00bdc760(hkReal a, hkReal b)
{
    for (int i = 0; i < 32; i++) {
        hkReal t = i * (2.0f * HK_REAL_PI / 31.0f) - HK_REAL_PI;
        if (t < 0.0f) {
            t = HK_REAL_PI - hkMath::fabs(t);
            hkReal t3 = t - a;
            g_table_195c318[i].f00 = 1.0f;
            g_table_195c318[i].f04 = 0.0f;
            if (t3 > b) g_table_195c318[i].f08 = hkMath::cos(b);
            else g_table_195c318[i].f08 = hkMath::cos(hkMath::max2(t3, 0.0f));
            g_table_195c318[i].f0c = hkMath::cos(hkMath::max2(t3, 0.0f));
            g_table_195c318[i].f10 = hkMath::cos(t);
            g_table_195c318[i].f14 = hkMath::sin(t);
        } else {
            g_table_195c318[i].f00 = hkMath::cos(t);
            g_table_195c318[i].f04 = hkMath::sin(t);
            g_table_195c318[i].f08 = hkMath::cos(hkMath::min2(t + a, HK_REAL_PI));
            hkReal x = (hkReal)(t + a);
            hkReal lo = HK_REAL_PI - b;
            if (x < lo) g_table_195c318[i].f0c = hkMath::cos(lo);
            else g_table_195c318[i].f0c = hkMath::cos(hkMath::min2(x, HK_REAL_PI));
            g_table_195c318[i].f10 = -1.0f;
            g_table_195c318[i].f14 = 0.0f;
        }
    }
}
