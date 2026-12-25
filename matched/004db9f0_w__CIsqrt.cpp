// STATUS: MATCH
// DOES: [Math] Returns the length of a vector of three floats.
// FLAGS: /O2 /Gy /EHsc
#include <math.h>

struct Vec3F {
    float x;
    float y;
    float z;
    float Length() const;
};

// FUNCTION: 004db9f0
float Vec3F::Length() const {
    return sqrtf(x * x + y * y + z * z);
}
