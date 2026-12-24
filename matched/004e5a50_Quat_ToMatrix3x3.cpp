// STATUS: MATCH
// DOES: [Math] Turns a rotation into a 3x3 matrix.
// NAME: Quaternion_ToMatrix3x3_004e5a50
struct Quat { float x, y, z, w; };

extern const float g_two;

struct Mat3 {
    float m[9];
    Mat3* FromQuat(const Quat& q);
};

// FUNCTION: 004e5a50
Mat3* Mat3::FromQuat(const Quat& q)
{
    float two = g_two;
    float xy = q.x * q.y;
    float yz = q.z * q.y;
    float xz = q.z * q.x;
    float xw = q.w * q.x;
    float yw = q.w * q.y;
    float zw = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0] = xx + ww - yy - zz;
    m[3] = (xy - zw) * two;
    m[6] = (yw + xz) * two;
    m[1] = (zw + xy) * two;
    m[4] = ww - xx + yy - zz;
    m[7] = (yz - xw) * two;
    m[2] = (xz - yw) * two;
    m[5] = (xw + yz) * two;
    m[8] = ww - xx - yy + zz;
    return this;
}
