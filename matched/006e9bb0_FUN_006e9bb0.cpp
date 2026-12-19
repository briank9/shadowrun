// STATUS: 0.0% initial candidate
// FLAGS: /O2 /arch:SSE2 /Gy
struct Vec3 {
    float x, y, z;
};
struct Vec4 {
    float x, y, z, w;
    Vec4* set(const Vec3* v, float w_);
};
// FUNCTION: 006e9bb0
Vec4* Vec4::set(const Vec3* v, float w_) {
    x = v->x;
    y = v->y;
    z = v->z;
    w = w_;
    return this;
}
