// STATUS: 3.3% partial: Havok setAbs4 + 4-bit threshold comparison masks under Havok /GS- flags
// FUNCTION: 00ad9270
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <math.h>
extern const double g_thresh_fe9eb0;
struct __declspec(align(16)) AD92_Vec4 {
    float x, y, z, w;
    __forceinline void setAbs4(const AD92_Vec4& v) {
        x = (float)fabs((double)v.x);
        y = (float)fabs((double)v.y);
        z = (float)fabs((double)v.z);
        w = (float)fabs((double)v.w);
    }
};
struct AD92_Out {
    int maskA;
    int maskB;
    int maskC;
    int maskD;
};
static __forceinline int ad92_cmpMask(const AD92_Vec4& v, double t) {
    int mx = (v.x > t) ? 8 : 0;
    int my = (v.y > t) ? 4 : 0;
    int mz = (v.z > t) ? 2 : 0;
    int mw = (v.w > t) ? 1 : 0;
    return mw | mz | my | mx;
}
void __cdecl Float_ClassifyHugeNaN(AD92_Out* out, const AD92_Vec4* a, const AD92_Vec4* b, const AD92_Vec4* c, const AD92_Vec4* d) {
    AD92_Vec4 absA;
    absA.setAbs4(*a);
    AD92_Vec4 absB;
    absB.setAbs4(*b);
    double t = g_thresh_fe9eb0;
    int mA = ad92_cmpMask(absA, t);
    int mB = ad92_cmpMask(absB, t);
    int mC = 0;
    int mD = 0;
    if (c) {
        AD92_Vec4 absC;
        absC.setAbs4(*c);
        mC = ad92_cmpMask(absC, t);
    }
    if (d) {
        AD92_Vec4 absD;
        absD.setAbs4(*d);
        mD = ad92_cmpMask(absD, t);
    }
    if (out) {
        out->maskA = mA;
        out->maskB = mB;
        out->maskC = mC;
        out->maskD = mD;
    }
}
