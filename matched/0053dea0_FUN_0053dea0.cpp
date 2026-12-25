// STATUS: MATCH
// NAME: Matrix4x4_TransformPoint
// DOES: [Math] Multiplies a point (with 1 as fourth value) by a 4x4 matrix.
// FUNCTION: 0x0053dea0
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
struct Mat4 {
    float m[4][4];
};

Vec4* __cdecl FUN_0053dea0(Vec4* out, const Vec3* v, const Mat4* m) {
    out->x = v->y * m->m[1][0] + v->x * m->m[0][0] + v->z * m->m[2][0] + m->m[3][0];
    out->y = v->x * m->m[0][1] + v->y * m->m[1][1] + v->z * m->m[2][1] + m->m[3][1];
    out->z = v->x * m->m[0][2] + v->y * m->m[1][2] + v->z * m->m[2][2] + m->m[3][2];
    out->w = v->x * m->m[0][3] + v->y * m->m[1][3] + v->z * m->m[2][3] + m->m[3][3];
    return out;
}
