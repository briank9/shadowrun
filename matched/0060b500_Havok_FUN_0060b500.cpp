// STATUS: MATCH (automatch: twin of 004a9050)
// FLAGS: /O2 /Gy /EHsc
#include <math.h>

struct Vec3F {
    float x;
    float y;
    float z;
    float Length() const;
};

// FUNCTION: 0060b500
float Vec3F::Length() const {
    return sqrtf(x * x + y * y + z * z);
}
