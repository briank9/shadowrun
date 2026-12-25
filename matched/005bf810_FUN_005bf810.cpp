// STATUS: MATCH
// DOES: [Math] Sets a matrix to a pure shift by the given vector.
struct Vec3 { float x, y, z; };
extern const float kZero, kOne;
struct Mat4 {
    Vec3 rows[4];
    Mat4(const Vec3&);
};

// FUNCTION: 005bf810
Mat4::Mat4(const Vec3& v) {
    const float zero = kZero, one = kOne;
    rows[0].x = one;
    rows[0].y = zero;
    rows[0].z = zero;
    rows[1].x = zero;
    rows[1].y = one;
    rows[1].z = zero;
    rows[2].x = zero;
    rows[2].y = zero;
    rows[2].z = one;
    rows[3].x = v.x;
    rows[3].y = v.y;
    rows[3].z = v.z;
}
