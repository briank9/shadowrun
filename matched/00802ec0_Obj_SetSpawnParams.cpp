// FUNCTION: 00802ec0
// FLAGS: /O2 /Gy /EHsc
struct Vec3 { float x, y, z; };
struct Obj {
    unsigned char pad[0x218];
    float x, y, z, w;
    void SetSpawnParams(const Vec3* v, const float* pw);
};
void Obj::SetSpawnParams(const Vec3* v, const float* pw) {
    x = v->x;
    y = v->y;
    z = v->z;
    w = *pw;
}
