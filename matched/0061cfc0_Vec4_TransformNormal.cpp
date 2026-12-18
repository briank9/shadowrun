// FUNCTION: 0061cfc0
// COMPILER: 1400
// FLAGS: /O2 /Gy /arch:SSE2

struct Vec3 { float x, y, z; };
struct Mat4 { float m[4][4]; };
struct Vec4 {
    float x, y, z, w;
    void TransformNormal(const Mat4& mat, const Vec3& v);
};

void Vec4::TransformNormal(const Mat4& mat, const Vec3& v) {
    float vx = v.x;
    float vy = v.y;
    float vz = v.z;
    x = (float)((double)mat.m[1][0] * (double)vy + (double)mat.m[0][0] * (double)vx + (double)mat.m[2][0] * (double)vz);
    y = (float)((double)mat.m[1][1] * (double)vy + (double)mat.m[0][1] * (double)vx + (double)mat.m[2][1] * (double)vz);
    z = (float)((double)mat.m[1][2] * (double)vy + (double)mat.m[0][2] * (double)vx + (double)mat.m[2][2] * (double)vz);
    w = 0.0f;
}
