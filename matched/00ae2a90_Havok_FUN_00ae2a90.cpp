// FUNCTION: 00ae2a90
// FLAGS: /O2 /Ob2
#include <math.h>

struct Vec4 {
    float x, y, z, w;
};

struct ObjAE2A90 {
    char pad00[0x20];
    Vec4 axisA;
    Vec4 perpA;
    Vec4 crossA;
    Vec4 posA;
    Vec4 axisB;
    Vec4 perpB;
    Vec4 crossB;
    Vec4 posB;
    char padA0[0x10];
    Vec4 rot0;
    Vec4 rot1;
    Vec4 rot2;

    void __thiscall ctor(const Vec4& a0, const Vec4& a1, const Vec4& a2, const Vec4& a3, const Vec4& a4, const Vec4& a5);
};

__forceinline void copy4(Vec4& dst, const Vec4& src) {
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
    dst.w = src.w;
}

__forceinline void norm4(Vec4& v) {
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
    float inv;
    if (lenSq == 0.0f) {
        inv = 0.0f;
    } else {
        inv = 1.0f / sqrtf(lenSq);
    }
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    v.w *= inv;
}

__forceinline void cross4(Vec4& out, const Vec4& a, const Vec4& b) {
    float cx = a.y * b.z - a.z * b.y;
    float cy = a.z * b.x - a.x * b.z;
    float cz = a.x * b.y - a.y * b.x;
    out.x = cx;
    out.y = cy;
    out.z = cz;
    out.w = 0.0f;
}

void __thiscall ObjAE2A90::ctor(const Vec4& a0, const Vec4& a1, const Vec4& a2, const Vec4& a3, const Vec4& a4, const Vec4& a5) {
    copy4(axisA, a4);
    norm4(axisA);
    copy4(perpA, a2);
    norm4(perpA);
    cross4(crossA, axisA, perpA);
    copy4(posA, a0);

    copy4(axisB, a5);
    norm4(axisB);
    copy4(perpB, a3);
    norm4(perpB);
    cross4(crossB, axisB, perpB);
    copy4(posB, a1);

    copy4(rot0, axisB);
    copy4(rot1, perpB);
    copy4(rot2, crossB);
}
