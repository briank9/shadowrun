// STATUS: 98.9% partial
// FLAGS: /O2 /Gy /arch:SSE2
#include <math.h>

struct Plane4 {
    float x, y, z, d;
    void normalize();
};

// FUNCTION: 0061bcd0
void Plane4::normalize() {
    float lenSq = (float)((double)x * (double)x + (double)y * (double)y + (double)z * (double)z);
    float inv = 0.0f;
    if (lenSq != 0.0f) {
        inv = (float)(1.0 / (double)(float)sqrt((double)lenSq));
    }
    x = (float)((double)x * (double)inv);
    y = (float)((double)y * (double)inv);
    z = (float)((double)z * (double)inv);
    float w = d;
    d = (float)((double)w * (double)inv);
}
