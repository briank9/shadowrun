// STATUS: MATCH (x87 commutative operand order was decided by the PARAMETER DECLARATION ORDER of this static helper: b0, b1, a, c, r)
// Static Havok helper with register args (esi=a, eax=r, edi=c), never called directly in the exe; Caller() below exists only to get the register convention.
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how fast the turning of two bodies can bring their surfaces together along a direction.
// NAME: hk4dGsk_CalcAngularProjection_00b114a0
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const float nx = a(1) * b(2) - a(2) * b(1);
        const float ny = a(2) * b(0) - a(0) * b(2);
        const float nz = a(0) * b(1) - a(1) * b(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline float length3() const { return sqrtf(lengthSquared3()); }
    __forceinline float dot3(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct hkRotation { hkVector4 c0, c1, c2; };
struct Body { char pad[0xa0]; float invInertia; };

// FUNCTION: 00b114a0
static __declspec(noinline) void FUN_00b114a0(const Body* b0, const Body* b1, const hkVector4& a, const hkVector4& c, const hkRotation& r, float* outDot, float* outLen)
{
    hkVector4 x0; x0.setCross(r.c0, a);
    hkVector4 x1; x1.setCross(r.c1, a);
    float l0 = x0.length3() * b0->invInertia;
    float l1 = x1.length3() * b1->invInertia;
    *outLen = l1 + l0;
    *outDot = c.dot3(a);
}

void Caller(const hkVector4& a, const hkRotation& r, const hkVector4& c, const Body* b0, const Body* b1, float* o1, float* o2)
{
    FUN_00b114a0(b0, b1, a, c, r, o1, o2);
    FUN_00b114a0(b1, b0, c, a, r, o2, o1);
}
