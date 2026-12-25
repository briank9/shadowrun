// STATUS: MATCH
// DOES: [HUD] Turns a point by an angle and multiplies it with the size of a ring on the HUD.
#include <math.h>

struct Transform {
    char reserved[0x10];
    float scaleX, scaleY;
    void Rotate2DScaled(float, float, float*, float);
};

// FUNCTION: 0090e5d0
void Transform::Rotate2DScaled(float x, float y, float* out, float angle) {
    float c = cosf(angle);
    float s = sinf(angle);
    out[0] = (c * x - s * y) * scaleX;
    out[1] = (c * y + s * x) * scaleY;
}
