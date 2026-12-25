// STATUS: MATCH
// DOES: [Math] Sets a rotation (quaternion) to the inverse of another one; a zero quaternion stays zero.
struct Quat {
    float x, y, z, w;
    Quat& Inverse(const Quat& q);
};

extern const float g_zero;
extern const float g_one;

// FUNCTION: 0047c660
Quat& Quat::Inverse(const Quat& q)
{
    float one = g_one;
    float n = q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w;
    if (n == g_zero)
        n = one;
    float inv = one / n;
    x = -q.x * inv;
    y = -q.y * inv;
    z = -q.z * inv;
    w = inv * q.w;
    return *this;
}
