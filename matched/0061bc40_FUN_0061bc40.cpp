// STATUS: MATCH
// DOES: [Math] Returns 1 divided by the length of a vector of four values, or 0 for the zero vector.
#include <math.h>
struct Vec4 { float x, y, z, w; float InvLen() const; };
// FUNCTION: 0061bc40
float Vec4::InvLen() const {
    double s = (double)x * (double)x;
    s += (double)y * (double)y;
    s += (double)z * (double)z;
    s += (double)w * (double)w;
    float r = (float)s;
    float q;
    if (r != 0.0f) q = (float)(1.0 / (double)(float)sqrt((double)r));
    else q = 0.0f;
    return q;
}
