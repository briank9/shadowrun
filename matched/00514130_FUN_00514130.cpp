// STATUS: 79.3% (from twin 00514010)
// FUNCTION: 00514130
struct Vec4_00514130 { float x, y, z, w; };
struct Mat3x4_00514130 { float m[12]; };
Vec4_00514130* __cdecl Transform_00514130(Vec4_00514130* out, const Vec4_00514130* v, const Mat3x4_00514130* m) {
    out->x = v->y * m->m[3] + v->x * m->m[0] + v->z * m->m[6] + m->m[9];
    out->y = v->x * m->m[1] + v->y * m->m[4] + v->z * m->m[7] + m->m[10];
    out->z = v->x * m->m[2] + v->y * m->m[5] + v->z * m->m[8] + m->m[11];
    out->w = v->w;
    return out;
}
