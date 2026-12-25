// STATUS: MATCH
// DOES: [Math] Returns the smaller one of each pair of values of two vectors.
struct V4 { float x, y, z, w; };

// FUNCTION: 0097d040
V4* Vec4_Min_0097d040(V4* out, V4 a, V4 b) {
    out->x = (a.x < b.x) ? a.x : b.x;
    out->y = (a.y < b.y) ? a.y : b.y;
    out->z = (a.z < b.z) ? a.z : b.z;
    out->w = (a.w < b.w) ? a.w : b.w;
    return out;
}
