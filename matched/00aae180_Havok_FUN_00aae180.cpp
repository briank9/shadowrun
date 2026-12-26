// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Math] Copies a vector, stores its length as the fourth part and one more value.
// NAME: hkVector4_SetWithLength_00aae180
#include <math.h>
struct V4 { float x, y, z, w; float len2() const { return x * x + y * y + z * z; } float len() const { return sqrtf(len2()); } };
struct Obj { int f0; float f4; char pad[0x18]; V4 v; int f30; float len; void set(const V4& v, float f); };
// FUNCTION: 00aae180
void Obj::set(const V4& a, float f) {
    v.x = a.x; v.y = a.y; v.z = a.z; v.w = a.w; len = a.len(); f4 = f;
}
