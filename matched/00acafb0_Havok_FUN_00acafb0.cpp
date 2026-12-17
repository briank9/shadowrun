// FLAGS: /O2 /Gy
// STATUS: MATCH
// FUNCTION: 00acafb0
struct Vec4 {
    float x, y, z, w;
    void CopyTo(Vec4* d);
};
void Vec4::CopyTo(Vec4* d) {
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}
