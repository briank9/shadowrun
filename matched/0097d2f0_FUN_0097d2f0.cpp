// STATUS: MATCH
// DOES: [Math] Adds two vectors of four values.
// FUNCTION: 0x0097d2f0
struct Vec4 { float x, y, z, w; };
Vec4 Vec4_Add_Val(Vec4 a, Vec4 b) {
    Vec4 r;
    r.x = (float)((double)a.x + (double)b.x);
    r.y = (float)((double)a.y + (double)b.y);
    r.z = (float)((double)a.z + (double)b.z);
    r.w = (float)((double)a.w + (double)b.w);
    return r;
}
