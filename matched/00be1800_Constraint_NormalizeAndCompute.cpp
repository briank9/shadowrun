// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver row that keeps two points at a fixed distance.
// NAME: hkSolver_BuildStiffSpring
#include <math.h>
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline float length3() const { return sqrtf(lengthSquared3()); }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float normalizeWithLength3() { float len = length3(); mul4(1.0f / len); return len; }
};
extern const hkVector4 g_vec1000;
struct hkTransform { hkVector4 rot[3]; hkVector4 pos; };
struct LinInfo { hkVector4 pivotA; hkVector4 pivotB; hkVector4 dof; };
struct Atom { int type; float length; };
struct QueryIn;
struct QueryOut;
void BuildJacobianWithCustomRhs(const LinInfo& info, const QueryIn& in, QueryOut& out, float rhs);

// FUNCTION: 00be1800
static __declspec(noinline) void StiffSpring(const hkTransform& a, const hkTransform& b, const Atom& atom, const QueryIn& in, QueryOut& out)
{
    LinInfo info;
    info.pivotA = a.pos;
    info.pivotB = b.pos;
    hkVector4 d;
    d.setSub4(info.pivotA, info.pivotB);
    float len = d.normalizeWithLength3();
    if (len > 0.0f) {
        info.dof = d;
    } else {
        info.dof = g_vec1000;
        len = 0.0f;
    }
    BuildJacobianWithCustomRhs(info, in, out, atom.length - len);
}

void StiffSpringCaller(const hkTransform& a, const hkTransform& b, const Atom& atom, const QueryIn& in, QueryOut& out)
{
    StiffSpring(a, b, atom, in, out);
    StiffSpring(b, a, atom, in, out);
}
