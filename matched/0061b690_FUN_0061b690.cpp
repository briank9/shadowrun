// FUNCTION: 0x0061b690
// STATUS: MATCH (100.0%)
// DOES: [Math] Subtracts a vector of four values from this one.
struct Vec4 {
    float x, y, z, w;
    void Sub(const Vec4* o);
};

void Vec4::Sub(const Vec4* o) {
    x = (float)((double)x - (double)o->x);
    y = (float)((double)y - (double)o->y);
    z = (float)((double)z - (double)o->z);
    w = (float)((double)w - (double)o->w);
}
