// STATUS: MATCH
// DOES: [Math] Returns the length of a vector of two numbers.
// NAME: Vec2_GetLength_008fd430
#include <math.h>
struct Vec2f { float x, y; float w__CIsqrt(); };
// FUNCTION: 008fd430
float Vec2f::w__CIsqrt() {
    return sqrtf(x * x + y * y);
}
