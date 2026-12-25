// STATUS: MATCH
// DOES: [Math] Calculates the inverse of a rotation (quaternion); a zero quaternion stays zero.
extern const float g_one;
extern const float g_zero;

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

// FUNCTION: 0047cb20
void Quat_Inverse(Quat* out, const Quat* q)
{
    float one = g_one;
    float len2 = (float)((double)q->x * q->x + (double)q->y * q->y + (double)q->z * q->z + (double)q->w * q->w);
    if (len2 == g_zero)
        len2 = one;
    float inv = one / len2;
    *out = Quat(-q->x * inv, -q->y * inv, -q->z * inv, inv * q->w);
}
