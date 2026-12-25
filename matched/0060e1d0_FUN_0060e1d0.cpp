// FUNCTION: 0x0060e1d0
// STATUS: MATCH (100.0%)
// DOES: [Math] Adds a vector of four values to this one.
struct Vec4 {
    float x, y, z, w;
    void Add(const Vec4* o);
};

void Vec4::Add(const Vec4* o) {
    x = (float)((double)o->x + (double)x);
    y = (float)((double)o->y + (double)y);
    z = (float)((double)o->z + (double)z);
    w = (float)((double)o->w + (double)w);
}
