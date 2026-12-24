// STATUS: MATCH
// DOES: [Math] Turns a position with a rotation into a matrix.
// NAME: Transform_ToMatrix
extern const float g_two;
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};
struct Matrix {
    float m[9];
    Vec3 position;
};
struct Transform {
    Vec3 position;
    float pad;
    float x, y, z, w;
    void toMatrix(Matrix& out) const;
};

// FUNCTION: 005441d0
void Transform::toMatrix(Matrix& out) const {
    float two = g_two;
    float xy = x * y;
    float yz = y * z;
    float zx = z * x;
    float wx = w * x;
    float wy = w * y;
    float wz = w * z;
    float ww = w * w;
    float xx = x * x;
    float yy = y * y;
    float zz = z * z;

    out.m[0] = ww + xx - yy - zz;
    out.m[3] = two * (xy - wz);
    out.m[6] = two * (zx + wy);
    out.m[1] = two * (xy + wz);
    out.m[4] = ww - xx + yy - zz;
    out.m[7] = two * (yz - wx);
    out.m[2] = two * (zx - wy);
    out.m[5] = two * (yz + wx);
    out.m[8] = ww - xx - yy + zz;
    out.position = position;
}
