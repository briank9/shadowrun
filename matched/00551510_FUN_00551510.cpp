// STATUS: 77.7%
// FUNCTION: 00551510
extern const float g_one;
extern const float g_eps;

struct Sphere {
    float x, y, z, r;
    int intersects(const Sphere* o) const;
};

int Sphere::intersects(const Sphere* o) const {
    double rsum = (float)((double)o->r + (double)r);
    double dx = (float)((double)x - (double)o->x);
    double dy = (float)((double)y - (double)o->y);
    double dz = (float)((double)z - (double)o->z);
    double d2 = (float)(((double)dy * (double)dy + (double)dx * (double)dx) + (double)dz * (double)dz);
    return ((double)rsum * (double)rsum - (double)d2) >= (double)(g_one - g_eps) ? 1 : 0;
}
