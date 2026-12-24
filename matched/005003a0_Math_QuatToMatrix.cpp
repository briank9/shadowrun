// STATUS: MATCH twin of 004fd580
// DOES: [Math] Turns a quaternion into a rotation matrix.
// NAME: Matrix4x3_FromQuaternion_005003a0
struct Quat { float x, y, z, w; };
extern const float g_two;
extern const float g_zero;
struct Matrix4x3 {
    float m[4][3];
    Matrix4x3(const Quat&);
};

// FUNCTION: 005003a0
Matrix4x3::Matrix4x3(const Quat& q) {
    float two = g_two;
    float zero = g_zero;
    const float xy = q.x * q.y;
    const float yz = q.z * q.y;
    const float zx = q.z * q.x;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float ww = q.w * q.w;
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    m[0][0] = xx + ww - yy - zz;
    m[1][0] = (xy - wz) * two;
    m[2][0] = (wy + zx) * two;
    m[0][1] = (wz + xy) * two;
    m[1][1] = ww - xx + yy - zz;
    m[2][1] = (yz - wx) * two;
    m[0][2] = (zx - wy) * two;
    m[1][2] = (wx + yz) * two;
    m[2][2] = ww - xx - yy + zz;
    m[3][0] = zero;
    m[3][1] = zero;
    m[3][2] = zero;
}
