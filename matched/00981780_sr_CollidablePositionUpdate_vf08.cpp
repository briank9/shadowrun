// STATUS: 52.5% (ltcg.py; 35.4% check.py) quat normalize: original forwards stored x,y,z into regs (movaps copies), only w reloaded; ours reloads all 4
#include <math.h>
#pragma intrinsic(sqrt)
struct Stream {
    int x; int mode;
    void Read(char* v);                      // 0x65cca0
    void Write(char* v);                     // 0x65cc60
    void SerKey(int* v, int bits);           // 0x65d6a0
    void SerShort(short* v, int bits);       // 0x65d610
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
float Lerp_ByBitFraction(int v, float lo, float hi, int bits, int r);
extern const float g_posMin;
extern const float g_posMax;
extern const float g_zero;
extern const float g_one;
extern const float g_eps;

inline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    __forceinline void Normalize() {
        const float zero = g_zero, one = g_one;
        float s2 = x * x + y * y + z * z + w * w;
        __declspec(align(16)) float len = (float)sqrt((double)s2);
        if (Abs(len - zero) <= g_eps) {
            w = one;
            x = zero;
            z = zero;
            y = zero;
        } else {
            float inv = one / len;
            x = x * inv;
            y = y * inv;
            z = z * inv;
            w = w * inv;
        }
    }
};

namespace sr {
struct CollidablePositionUpdate {
    char pad_0[0x280];
    int x, y, z;          // 0x280
    float fx, fy, fz;     // 0x28c
    short qx, qy, qz, qw; // 0x298
    Quat q;               // 0x2a0
    int f2b0;
    char b2b4;
    int f2b8;
    void vf08(Stream* s, int);
};

// FUNCTION: 00981780
void CollidablePositionUpdate::vf08(Stream* s, int)
{
    s->SerKey(&x, 0x12);
    s->SerKey(&y, 0x12);
    s->SerKey(&z, 0x12);
    short a, b, c, d;
    s->SerShort(&a, 0x10);
    s->SerShort(&b, 0x10);
    s->SerShort(&c, 0x10);
    s->SerShort(&d, 0x10);
    qx = a;
    qy = b;
    qz = c;
    qw = d;
    fx = Lerp_ByBitFraction(x, g_posMin, g_posMax, 0x12, 1);
    fy = Lerp_ByBitFraction(y, g_posMin, g_posMax, 0x12, 1);
    fz = Lerp_ByBitFraction(z, g_posMin, g_posMax, 0x12, 1);
    q.x = qx / 32767.0;
    q.y = qy / 32767.0;
    q.z = qz / 32767.0;
    q.w = qw / 32767.0;
    q.Normalize();
    Ser(s, &b2b4);
    if (b2b4)
        s->SerKey(&f2b8, 7);
}
}
