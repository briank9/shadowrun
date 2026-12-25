// FUNCTION: 0x00614c00
// STATUS: MATCH (100.0%)
// DOES: [Math] Multiplies each of the four values of this vector with the value of another one.
struct Vec4 {
    float x, y, z, w;
    void Mul(const Vec4* o);
};

void Vec4::Mul(const Vec4* o) {
    x = (float)((double)o->x * (double)x);
    y = (float)((double)o->y * (double)y);
    z = (float)((double)o->z * (double)z);
    w = (float)((double)o->w * (double)w);
}
