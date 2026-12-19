// STATUS: 6.6%
// FUNCTION: 0x006c8120
struct Vec3 { float x, y, z; };
struct Mat4x3 { float m[4][3]; };
struct Ray {
    Vec3 dir;    // +0x00
    float len;   // +0x0c
    Vec3 origin; // +0x10
    Ray& Transform(const Ray& src, const Mat4x3& mat);
};

Ray& Ray::Transform(const Ray& src, const Mat4x3& mat) {
    float x = (src.origin.y * mat.m[1][0] + src.origin.x * mat.m[0][0]) + src.origin.z * mat.m[2][0] + mat.m[3][0];
    float y = (src.origin.y * mat.m[1][1] + src.origin.x * mat.m[0][1]) + src.origin.z * mat.m[2][1] + mat.m[3][1];
    float z = (src.origin.x * mat.m[0][2] + src.origin.y * mat.m[1][2]) + src.origin.z * mat.m[2][2] + mat.m[3][2];
    origin.x = x;
    origin.y = y;
    origin.z = z;
    dir.x = src.dir.x * mat.m[0][0] + src.dir.y * mat.m[1][0] + src.dir.z * mat.m[2][0];
    dir.y = src.dir.x * mat.m[0][1] + src.dir.y * mat.m[1][1] + src.dir.z * mat.m[2][1];
    dir.z = src.dir.x * mat.m[0][2] + src.dir.y * mat.m[1][2] + src.dir.z * mat.m[2][2];
    len = src.len;
    return *this;
}
