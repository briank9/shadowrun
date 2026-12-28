// STATUS: MATCH
// DOES: [Math] Moves and turns a plane with a matrix of four rows and three columns.
// NAME: Plane_Transform
// FUNCTION: 004f93d0
struct Plane {
    float x, y, z, w;
};

struct Mat34 {
    float m[12];
};

Plane* __cdecl TransformPlane(Plane* out, const Plane* p, const Mat34* m)
{
    float y = p->y;
    float const& x = p->x;
    float const& z = p->z;
    double nx = (double)m->m[3] * (double)y + (double)x * (double)m->m[0] + (double)m->m[6] * (double)z;
    double ny = (double)m->m[1] * (double)x + (double)m->m[4] * (double)y + (double)m->m[7] * (double)z;
    double nz = (double)m->m[2] * (double)x + (double)m->m[5] * (double)y + (double)m->m[8] * (double)z;
    float fx = (float)nx;
    float fy = (float)ny;
    float fz = (float)nz;
    out->x = fx;
    out->y = fy;
    out->z = fz;
    out->w = (float)((double)p->w - (double)m->m[9] * (double)fx - (double)m->m[10] * (double)fy - (double)m->m[11] * (double)fz);
    return out;
}
