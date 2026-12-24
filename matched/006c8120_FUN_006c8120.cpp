// STATUS: MATCH
// DOES: [Math] Moves and turns a ray with a matrix.
// NAME: Ray_Transform_006c8120
// FUNCTION: 006c8120
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Mat4x3 {
    float m[4][3];
    float Dirx(const Vec3& v) const { return v.x * m[0][0] + v.y * m[1][0] + v.z * m[2][0]; }
    float Diry(const Vec3& v) const { return v.x * m[0][1] + v.y * m[1][1] + v.z * m[2][1]; }
    float Dirz(const Vec3& v) const { return v.x * m[0][2] + v.y * m[1][2] + v.z * m[2][2]; }
};
inline void Point(Vec3& o, const Vec3& v, const Mat4x3& a) { o.x = a.m[1][0] * v.y + v.x * a.m[0][0] + v.z * a.m[2][0] + a.m[3][0]; o.y = a.m[0][1] * v.x + a.m[1][1] * v.y + a.m[2][1] * v.z + a.m[3][1]; o.z = v.y * a.m[1][2] + a.m[0][2] * v.x + a.m[2][2] * v.z + a.m[3][2]; }
struct Ray {
    Vec3 dir;    // +0x00
    float len;   // +0x0c
    Vec3 origin; // +0x10
    Ray& Transform(const Ray& src, const Mat4x3& mat);
};

Ray& Ray::Transform(const Ray& src, const Mat4x3& mat) {
    Point(origin, src.origin, mat);
    dir.x = mat.Dirx(src.dir);
    dir.y = mat.Diry(src.dir);
    dir.z = mat.Dirz(src.dir);
    len = src.len;
    return *this;
}
