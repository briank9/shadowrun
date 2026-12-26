// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Works out 1 / square root of the four parts of a vector.
// NAME: hkVector4_setSqrtInverse4_00af8af0
#include <math.h>
struct Vec4 {
    float x, y, z, w;
    void setRecipSqrt(const Vec4& v);
};

// FUNCTION: 00af8af0
void Vec4::setRecipSqrt(const Vec4& v) {
    x = 1.0f / (float)sqrt((double)v.x);
    y = 1.0f / (float)sqrt((double)v.y);
    z = 1.0f / (float)sqrt((double)v.z);
    w = 1.0f / (float)sqrt((double)v.w);
}
