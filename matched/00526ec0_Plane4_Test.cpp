// STATUS: MATCH
// DOES: [Math] Returns 1 when a point lies on the positive side of a plane, else 0.
struct V4f { float x, y, z, w; };
extern float g_f1b18c;
struct Plane4 {
    float x, y, z, w;
    int Test(const V4f* a);
};
// FUNCTION: 00526ec0
int Plane4::Test(const V4f* a)
{
    double s = (double)a->y * (double)y;
    s += (double)a->x * (double)x;
    s += (double)a->z * (double)z;
    s += (double)w;
    if (s > (double)g_f1b18c) return 1;
    return 0;
}
