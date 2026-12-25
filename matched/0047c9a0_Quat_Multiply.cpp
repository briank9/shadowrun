// STATUS: MATCH
// DOES: [Math] Multiplies two rotations (quaternions): the second one times the first one.
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

// FUNCTION: 0047c9a0
void Quat_Multiply(Quat* out, const Quat* a, const Quat* b)
{
    *out = Quat((float)((double)b->x * a->w + (double)a->x * b->w + (double)b->y * a->z - (double)b->z * a->y),
                (float)((double)b->y * a->w + (double)a->y * b->w + (double)b->z * a->x - (double)a->z * b->x),
                (float)((double)b->z * a->w + (double)a->z * b->w + (double)a->y * b->x - (double)b->y * a->x),
                (float)((double)a->w * b->w - (double)b->x * a->x - (double)a->y * b->y - (double)b->z * a->z));
}
