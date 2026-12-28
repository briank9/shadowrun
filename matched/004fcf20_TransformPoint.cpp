// STATUS: MATCH
// DOES: [Math] Turns and moves a point with a matrix of four rows and three columns.
// NAME: Vec3_TransformPoint_004fcf20
// FUNCTION: 004fcf20
struct Vec3 {
    float x, y, z;
};

struct Mat34 {
    float m[12];
};

Vec3* __cdecl TransformPoint(Vec3* out, const Vec3* v, const Mat34* m)
{
    out->x = (float)((double)m->m[3] * (double)v->y + (double)m->m[0] * (double)v->x + (double)m->m[6] * (double)v->z + (double)m->m[9]);
    out->y = (float)((double)m->m[1] * (double)v->x + (double)m->m[4] * (double)v->y + (double)m->m[7] * (double)v->z + (double)m->m[10]);
    out->z = (float)((double)m->m[2] * (double)v->x + (double)m->m[5] * (double)v->y + (double)m->m[8] * (double)v->z + (double)m->m[11]);
    return out;
}
