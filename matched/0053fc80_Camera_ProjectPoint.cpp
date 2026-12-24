// STATUS: MATCH
// Same forms as the sister 005401a0; the named first products decide the order of the sums.
// DOES: [Camera] Turns a world position into a screen position with this camera; returns false when the point is closer than the near plane.
struct Vec3 { float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Vec4 { float x, y, z, w; };
struct Matrix43 { Vec3 r[4]; };
struct Matrix44 { float m[4][4]; };

__forceinline void OrthoInverse(Matrix43& o, const Matrix43& s) {
    o.r[0].x = s.r[0].x; o.r[0].y = s.r[1].x; o.r[0].z = s.r[2].x;
    o.r[1].x = s.r[0].y; o.r[1].y = s.r[1].y; o.r[1].z = s.r[2].y;
    o.r[2].x = s.r[0].z; o.r[2].y = s.r[1].z; o.r[2].z = s.r[2].z;
    o.r[3].x = -s.r[3].x * s.r[0].x - s.r[3].y * s.r[0].y - s.r[3].z * s.r[0].z;
    o.r[3].y = -s.r[3].x * s.r[1].x - s.r[3].y * s.r[1].y - s.r[3].z * s.r[1].z;
    o.r[3].z = -s.r[3].x * s.r[2].x - s.r[3].y * s.r[2].y - s.r[3].z * s.r[2].z;
}

struct Camera {
    char pad_0[0x90];
    Matrix43 world;      // +0x90
    char pad_c0[0x164 - 0xc0];
    struct Projection { Matrix44 matrix; char pad[0x14]; float nearZ; }* xform; // +0x164
    char pad_168[0x1b0 - 0x168];
    Matrix44 proj;       // +0x1b0
    bool Project(const Vec3* p, Vec3* out);
};

// FUNCTION: 0053fc80
bool Camera::Project(const Vec3* p, Vec3* out)
{
    __declspec(align(16)) Matrix43 view;
    OrthoInverse(view, world);
    Vec3 v;
    double ax; ax = p->y * view.r[1].x;
    v.x = ax + p->x * view.r[0].x + p->z * view.r[2].x + view.r[3].x;
    double ay; ay = p->y * view.r[1].y;
    v.y = ay + p->x * view.r[0].y + p->z * view.r[2].y + view.r[3].y;
    double az; az = p->y * view.r[1].z;
    v.z = az + p->x * view.r[0].z + p->z * view.r[2].z + view.r[3].z;
    if (v.z < xform->nearZ) return false;
    const Matrix44& m = xform->matrix;
    Vec4 w;
    w.x = v.y * m.m[1][0] + v.x * m.m[0][0] + v.z * m.m[2][0] + m.m[3][0];
    w.y = v.y * m.m[1][1] + v.x * m.m[0][1] + v.z * m.m[2][1] + m.m[3][1];
    w.z = v.y * m.m[1][2] + v.x * m.m[0][2] + v.z * m.m[2][2] + m.m[3][2];
    w.w = v.y * m.m[1][3] + v.x * m.m[0][3] + v.z * m.m[2][3] + m.m[3][3];
    Vec4 c;
    c.x = w.y * proj.m[1][0] + w.x * proj.m[0][0] + w.z * proj.m[2][0] + w.w * proj.m[3][0];
    double by; by = w.x * proj.m[0][1];
    c.y = by + w.y * proj.m[1][1] + w.z * proj.m[2][1] + w.w * proj.m[3][1];
    double bz; bz = w.x * proj.m[0][2];
    c.z = bz + w.y * proj.m[1][2] + w.z * proj.m[2][2] + w.w * proj.m[3][2];
    double bw; bw = w.x * proj.m[0][3];
    c.w = bw + w.y * proj.m[1][3] + w.z * proj.m[2][3] + w.w * proj.m[3][3];
    *out = Vec3(c.x / c.w, c.y / c.w, c.z / c.w);
    return true;
}
