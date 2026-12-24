// STATUS: MATCH
// DOES: [Math] Turns a 4x3 matrix into a full 4x4 matrix.
// NAME: Matrix4x4_FromMatrix4x3_006b20f0
extern const float g_zero;
extern const float g_one;
struct Vec3 { float x, y, z; };
struct Vec4 {
    float x, y, z, w;
    void Set(const Vec3& v, float last) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = last;
    }
};
struct Mat4 {
    Vec4 rows[4];
    Mat4(const Vec3*);
};

// FUNCTION: 006b20f0
Mat4::Mat4(const Vec3* packed) {
    float zero = g_zero;
    float one = g_one;
    rows[0].Set(packed[0], zero);
    rows[1].Set(packed[1], zero);
    rows[2].Set(packed[2], zero);
    rows[3].Set(packed[3], one);
}
