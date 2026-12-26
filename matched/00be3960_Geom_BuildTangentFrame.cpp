// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out axis, limits and present angle for a limit of the angle between an axis of each body; returns 1 when the axes are the same.
// NAME: hkConstraint_CalcConeLimitInfo
// hkp limit builder: angle between an axis of A and an axis of B, limit axis = normalized cross * sign
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - (&v1.y)[0] * v2(0);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return (x * J_(&a)->x) + (y * a(1)) + (z * a(2)); }
  __forceinline hkReal dotL(const hkVector4& a) const { return (x * J_(&a.x)[0]) + (y * a(1)) + (z * a(2)); }
  __forceinline hkReal lengthSquared3() const { return this->dotL(*this); }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
};
struct hkRotation { hkVector4 col[3]; __forceinline const hkVector4& getColumn(int i) const { return col[i]; } };
struct Atom { char pad0[3]; unsigned char axisA; unsigned char axisB; unsigned char mode; char pad6[2];
              hkReal minAngle; hkReal maxAngle; hkReal tauFactor; };
struct Info { char pad[0x40]; hkReal tau; };
struct Out { hkVector4 axis; hkReal min, max, angle, tau; };

// wrapped pointer passed by value: it takes the first stack slot and fixes the x87 operand order of the b.x products
struct WI { const Info* p; };
__forceinline WI mkI(const Info* p) { WI w; w.p = p; return w; }
extern const float g_tblA[];       // 0xff6bc0
extern const float g_tblB[];       // 0xff6bb8
extern const float g_tblC[];       // 0xff6bc4
float __cdecl Math_Atan2Approx(float y, float x);   // 0xb3f3d0
#include <math.h>
extern const float g_eps;          // 0xf30dc4

// FUNCTION: 00be3960
static __declspec(noinline) int Geom_BuildTangentFrame(WI wi, const hkRotation* rA, const hkRotation* rB, const Atom* atom, Out* out)
{
    const Info* info = wi.p;
    const hkVector4& a = rA->getColumn(atom->axisA);
    const hkVector4& b = rB->getColumn(atom->axisB);
    hkVector4 c;
    c.setCross(a, b);
    hkReal lenSq = c.lengthSquared3();
    if (g_eps > lenSq)
        return 1;
    unsigned sel = atom->mode;
    hkReal cosA = a.dot3(b);
    hkReal sinA = (hkReal)sqrt((double)lenSq);
    hkReal ang = Math_Atan2Approx(sinA, cosA) * g_tblA[sel] + g_tblB[sel];
    hkReal sign = *(g_tblC - atom->mode);
    out->tau = info->tau * atom->tauFactor;
    c.mul4(1.0f / sinA);
    out->axis.setMul4(sign, c);
    out->angle = ang;
    out->min = atom->minAngle;
    out->max = atom->maxAngle;
    return 0;
}

int Caller(const Info* info, const hkRotation* rA, const hkRotation* rB, const Atom* atom, Out* out)
{
    return Geom_BuildTangentFrame(mkI(info), rA, rB, atom, out) + Geom_BuildTangentFrame(mkI(info), rB, rA, atom + 1, out + 1);
}
