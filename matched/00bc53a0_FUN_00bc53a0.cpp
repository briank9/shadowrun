// STATUS: 30.4%
// FUNCTION: 00bc53a0
// FLAGS: /O2 /Gy /arch:SSE2

struct Vec3 { float x, y, z; };
struct Body {
    float invMass;
    float f4, f8;
    Vec3 vel;
};

void ApplyCross_00bc53a0(const Vec3* a, const Vec3* b, const Vec3* s, Body* body) {
    double cx = (float)((double)a->z * (double)b->y - (double)a->y * (double)b->z);
    double cy = (float)((double)a->x * (double)b->z - (double)b->x * (double)a->z);
    double cz = (float)((double)a->y * (double)b->x - (double)a->x * (double)b->y);
    body->vel.x = (float)((double)body->vel.x + (double)(float)((double)s->x * (double)cx));
    body->vel.y = (float)((double)body->vel.y + (double)(float)((double)s->y * (double)cy));
    body->vel.z = (float)((double)body->vel.z + (double)(float)((double)s->z * (double)cz));
}
