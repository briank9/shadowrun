// STATUS: 37.5% partial (auto-logged by batch unlisted_7307-7318 helper)
// FLAGS: /O2 /Gy
struct Vec3i { int x, y, z; };
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    int Set(const Vec3i* src, int n);
    Vec3i val;
};
// FUNCTION: 00a10ca0
int Obj::Set(const Vec3i* src, int n) {
    if (src && n == 0xc) {
        v5();
        val.x = src->x; val.y = src->y; val.z = src->z;
        v6();
        return 1;
    }
    return 31;
}
