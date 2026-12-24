// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves one constraint row between two bodies: computes the impulse from the current velocities, applies it to both bodies and adds it to the accumulated impulse.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal s = hkReal(rs); x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
};
struct Jac { hkVector4 lin, ang; };
struct Body { char pad_0[0x20]; hkVector4 vel, inv; };
// FUNCTION: 00c08960
void Physics_ApplyConstraintStep(int a1, int a2, const Jac* jac, Body* A, Body* B, float* out) {
   hkVector4 a; a.setMul4(jac->lin, A->vel);
  hkVector4 b; b.setMul4(B->vel, jac->ang);
  a.add4(b);
  hkReal s = a.y + a.x + a.z;
  hkReal d = jac->ang.w - s; hkReal t = d * jac->lin.w;
  a.setMul4(t, A->inv); b.setMul4(t, B->inv); a.mul4(jac->lin); b.mul4(jac->ang);
  A->vel.add3clobberW(a);
  B->vel.add3clobberW(b);
  *out += t;
}
