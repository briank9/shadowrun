// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the distance between two points.
#include <math.h>
struct Vec3 { float x, y, z; };
// FUNCTION: 009c7740
float __cdecl Vec3_Distance(const Vec3* a, const Vec3* b) {
    float dx = a->x - b->x;
    float dy = a->y - b->y;
    float dz = a->z - b->z;
    return (float)sqrt(dx * dx + dy * dy + dz * dz);
}
