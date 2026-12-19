// STATUS: 8.5%
// FUNCTION: 008d1750
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2

struct Vec3 {
    float x, y, z;
    Vec3(float v) : x(v), y(v), z(v) {}
};

struct Projectile {
    virtual void vf_dummy();
    void call13c(void* a, const Vec3* b, const Vec3* c, void* d);
    void vf25(void* a, void* b);
};

void Projectile::vf25(void* a, void* b)
{
    static const Vec3 zero(0.0f);
    call13c(a, &zero, &zero, b);
}
