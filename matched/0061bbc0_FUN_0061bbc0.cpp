// STATUS: 37.1% SSE2 invLength sqrt call vs sqrtsd diff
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
    if (lenSq != 0.0f) {
        return (float)(1.0 / (double)(float)sqrt((double)lenSq));
    }
    return 0.0f;
}
