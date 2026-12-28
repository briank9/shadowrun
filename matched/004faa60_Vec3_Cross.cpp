// STATUS: MATCH
// FUNCTION: 004faa60
// COMPILER: 1400
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Works out the cross product of two vectors: the direction at right angles to both.
// NAME: Vec3_Cross

struct Vec3 {
    float x, y, z;
};

Vec3* __cdecl Vec3_Cross(Vec3* out, const Vec3* a, const Vec3* b) {
    out->x = (float)((double)a->y * (double)b->z - (double)a->z * (double)b->y);
    out->y = (float)((double)a->z * (double)b->x - (double)a->x * (double)b->z);
    out->z = (float)((double)b->y * (double)a->x - (double)b->x * (double)a->y);
    return out;
}
