// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: limits the angle between two axes.
// NAME: hkGenericConstraintData_BuildConeLimit
#include <math.h>
struct hkSimdReal { float r; hkSimdReal(float f) : r(f) {} operator float() const { return r; } };
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const float &ay = a.y, &bz = b.z, &by = b.y, &az = a.z, &bx = b.x, &ax = a.x;
        x = bz * ay - az * by;
        y = bx * az - bz * ax;
        { float& q = z; q = by * ax - ay * bx; }
        w = 0.0f;
    }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline float dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void mul4(const hkSimdReal& s) { x *= s.r; y *= s.r; z *= s.r; w *= s.r; }
    __forceinline hkSimdReal lengthInverse3() const { float l2 = x * x + y * y + z * z; if (l2) return hkSimdReal(1.0f / (float)sqrt(l2)); return hkSimdReal(0.0f); }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
__forceinline float sqrtInverse(float r) { return r != 0.0f ? 1.0f / (float)sqrt(r) : 0.0f; }

struct Info { hkVector4 axis; float min; float max; float angle; float tau; };
struct Params { hkVector4 v[11]; char pad[0xb8 - 0xb0]; int count; };
struct Scheme; struct In; struct Out;
void Physics_BuildContactJacobian(Info* info, In* in, Out* out);
struct hkGenericConstraintData {
    void f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out);
};
// FUNCTION: 00abcd90
void hkGenericConstraintData::f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out)
{
    cmd++;
    Info info;
    int idx = *cmd;
    info.tau = 0.5f;
    hkVector4 a = vars.v[idx + 5];
    hkVector4 b = vars.v[idx + 8];
    info.axis.setCross(a, b);
    float len2 = info.axis.lengthSquared3();
    if (len2 < 1.192092896e-07f) return;
    {
        info.axis.normalize3();
        const hkVector4* d = data++;
        info.angle = a.dot3(b);
        info.min = d->x;
        info.max = d->y;
        Physics_BuildContactJacobian(&info, in, out);
        vars.count++;
    }
}
