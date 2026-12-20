// STATUS: 5.0%
// FLAGS: /O2 /Gy
struct Vec3 { float x, y, z, w; };
struct Mat3 { Vec3 c0, c1, c2; };
struct Src { short f0; unsigned short f2; };
struct Dst { char pad[0x20]; unsigned int f20; Vec3 v; };
struct Obj_b02320 {
    char pad[0x14];
    Mat3* mat;
    void Run(Dst* dst, Src* src, const Vec3* in);
};
// FUNCTION: 00b02320
void Obj_b02320::Run(Dst* dst, Src* src, const Vec3* in) {
    dst->f20 = src->f2;
    const Mat3* m = mat;
    float x = in->x;
    float y = in->y;
    float z = in->z;
    dst->v.x = y * m->c1.x + x * m->c0.x + z * m->c2.x;
    dst->v.y = y * m->c1.y + x * m->c0.y + z * m->c2.y;
    dst->v.z = y * m->c1.z + x * m->c0.z + z * m->c2.z;
    dst->v.w = 0.0f;
}
