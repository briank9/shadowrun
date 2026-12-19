// STATUS: 58.8% 211B vs 204B; double-promoted SSE2 op order differs
// FUNCTION: 00551510
extern const float g_one;
extern const float g_eps;

struct Sphere {
    float x, y, z, r;
    int intersects(const Sphere* o) const;
};

int Sphere::intersects(const Sphere* o) const {
    float rsum = (float)((double)o->r + (double)r);
    float dx = (float)((double)x - (double)o->x);
    float dy = (float)((double)y - (double)o->y);
    float dz = (float)((double)z - (double)o->z);
    float d2 = (float)(((double)dy * (double)dy + (double)dx * (double)dx) + (double)dz * (double)dz);
    return ((double)rsum * (double)rsum - (double)d2) >= (double)(g_one - g_eps) ? 1 : 0;
}
