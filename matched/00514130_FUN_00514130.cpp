// FUNCTION: 00514130
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 { float x, y, z; };
struct Mat34 { float m[12]; };
Vec3* __cdecl TransformPoint_514130(Vec3* out, const Vec3* p, const Mat34* m) {
    out->x = (float)((double)m->m[3] * (double)p->y + (double)p->x * (double)m->m[0] + (double)m->m[6] * (double)p->z + (double)m->m[9]);
    out->y = (float)((double)m->m[1] * (double)p->x + (double)m->m[4] * (double)p->y + (double)m->m[7] * (double)p->z + (double)m->m[10]);
    out->z = (float)((double)m->m[2] * (double)p->x + (double)m->m[5] * (double)p->y + (double)m->m[8] * (double)p->z + (double)m->m[11]);
    return out;
}
