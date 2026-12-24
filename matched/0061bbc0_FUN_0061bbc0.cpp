// STATUS: MATCH
// DOES: [Math] Returns 1 / length of a 3D vector, or 0 for a zero vector.
// FLAGS: /O2 /Gy /arch:SSE2 /Oi
#include <math.h>
#pragma intrinsic(sqrt)

struct Vec3_61bbc0 {
    float x, y, z;
    float invLength() const;
};

// FUNCTION: 0061bbc0
float Vec3_61bbc0::invLength() const {
    float lenSq = (float)((double)x * (double)x + (double)y * (double)y + (double)z * (double)z);
    float r;
    if (lenSq != 0.0f) r = (float)(1.0 / (float)sqrt((double)lenSq)); else r = 0.0f;
    return r;
}
