// STATUS: 71.2% x87 operand ranking: b.x loaded first in 3 products, and mul4/setMul4 use fld st0;fmul [mem] where original loads the component first
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 { float x, y, z, w;
  __forceinline void setCross(const Vec4& a, const Vec4& b) {
    x = a.y * b.z - a.z * b.y;
    y = a.z * b.x - a.x * b.z;
    z = a.x * b.y - a.y * b.x;
    w = 0.0f;
  }
  __forceinline float dot3(const Vec4& b) const { return x * b.x + y * b.y + z * b.z; }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4(float s, const Vec4& v) { x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
};
struct Rot { Vec4 col[3]; };
struct Atom { char pad0[3]; unsigned char axisA; unsigned char axisB; unsigned char sel; char pad6[2];
              float f8; float fc; float f10; };
struct Info { char pad[0x40]; float f40; };
struct Out { Vec4 axis; float f4, f5, f6, f7; };

extern const float g_eps;          // 0xf30dc4
extern const float g_tblA[];       // 0xff6bc0
extern const float g_tblB[];       // 0xff6bb8
extern const float g_tblC[];       // 0xff6bc4
float __cdecl Math_Atan2Approx(float y, float x);   // 0xb3f3d0
#include <math.h>

// FUNCTION: 00be3960
static __declspec(noinline) int Geom_BuildTangentFrame(const Info* info, const Rot* rA, const Rot* rB, const Atom* atom, Out* out)
{
    const Vec4& a = rA->col[atom->axisA];
    const Vec4& b = rB->col[atom->axisB];
    Vec4 c;
    c.setCross(a, b);
    float lenSq = c.z * c.z + (c.y * c.y + c.x * c.x);
    if (g_eps > lenSq)
        return 1;
    unsigned sel = atom->sel;
    float cosA = a.dot3(b);
    float sinA = (float)sqrt((double)lenSq);
    float ang = Math_Atan2Approx(sinA, cosA) * g_tblA[sel] + g_tblB[sel];
    float sign = *(g_tblC - atom->sel);
    out->f7 = info->f40 * atom->f10;
    float inv = 1.0f / sinA;
    c.mul4(inv);
    (&out->axis)->setMul4(sign, c);
    out->f6 = ang;
    out->f4 = atom->f8;
    out->f5 = atom->fc;
    return 0;
}

int Caller(const Info* info, const Rot* rA, const Rot* rB, const Atom* atom, Out* out)
{
    return Geom_BuildTangentFrame(info, rA, rB, atom, out) + Geom_BuildTangentFrame(info, rB, rA, atom + 1, out + 1);
}
