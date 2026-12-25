// STATUS: MATCH
// DOES: [Physics] Returns the direction of the surface at one hit of a ray, with length 1.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)
struct V3 { float x, y, z; void Normalize() { float s = 1.0f / sqrtf(x*x + y*y + z*z); x *= s; y *= s; z *= s; } };
struct Elem { V3 n; char d[84]; };
void __cdecl CopyVec3(V3* dst, const V3* src);
struct Holder { char pad[0x60]; Elem* base; void NormAt(int idx, V3* v); };
// FUNCTION: 0060bfd0
void Holder::NormAt(int idx, V3* v) { CopyVec3(v, &base[idx].n); v->Normalize(); }
