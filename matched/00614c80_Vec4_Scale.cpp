// STATUS: MATCH
// DOES: [Math] Multiplies all four values of this vector with a factor.
struct Vec4 {
    float x, y, z, w;
    void Scale(float s);
};

// FUNCTION: 00614c80
void Vec4::Scale(float s) {
    x = x * s;
    y = y * s;
    z = s * z;
    w = w * s;
}
