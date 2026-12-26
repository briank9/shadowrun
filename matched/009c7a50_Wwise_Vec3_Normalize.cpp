// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c7a50
// STATUS: MATCH (COMPILER 1310)
// DOES: [Math] Brings a vector to the length 1; a zero vector stays as it is.
#include <math.h>
void Vec3_Normalize(float* v) {
    float len = (float)sqrt(v[0]*v[0] + v[1]*v[1] + v[2]*v[2]);
    if (len != 0.0f) {
        float inv = 1.0f / len;
        v[0] *= inv;
        v[1] *= inv;
        v[2] *= inv;
    }
}
