// STATUS: MATCH
// NAME: Matrix4x3_TransformPoint
// DOES: [Math] Moves a point by a matrix that turns and shifts (four rows of three values).
// FUNCTION: 0x00514010
struct Vec4_00514010 { float x, y, z, w; };
struct Mat3x4_00514010 { float m[12]; };
Vec4_00514010* __cdecl Transform_00514010(Vec4_00514010* out, const Vec4_00514010* v, const Mat3x4_00514010* m) {
    out->x = v->y * m->m[3] + v->x * m->m[0] + v->z * m->m[6] + m->m[9];
    out->y = v->x * m->m[1] + v->y * m->m[4] + v->z * m->m[7] + m->m[10];
    out->z = v->x * m->m[2] + v->y * m->m[5] + v->z * m->m[8] + m->m[11];
    out->w = v->w;
    return out;
}
