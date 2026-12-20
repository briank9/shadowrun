// STATUS: 85.7% (from twin 00ba2970)
// FLAGS: /O1 /Oi /Oy- /Gy
// FUNCTION: 00ba2931
#include <math.h>
struct Vec2f { float x; float y; };
float __stdcall Math_Length2D(const Vec2f* v)
{
    float r = v->x * v->x + v->y * v->y;
    return sqrtf(r);
}
