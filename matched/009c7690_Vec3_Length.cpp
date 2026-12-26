// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the length of a vector.
#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; };
// FUNCTION: 009c7690
float fn(const Vec3& v) {
    return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}
