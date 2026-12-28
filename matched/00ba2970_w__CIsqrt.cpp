// STATUS: MATCH
// FLAGS: /O1 /Oi /Oy- /Gy
// DOES: [Math] Returns the length of a vector in the plane.
// NAME: XuiVec2_Length
// FUNCTION: 00ba2970
#include <math.h>
struct Vec2f { float x; float y; };
float __stdcall Math_Length2D(const Vec2f* v)
{
    float r = v->x * v->x + v->y * v->y;
    return sqrtf(r);
}
