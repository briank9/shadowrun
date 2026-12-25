// STATUS: MATCH
// DOES: [Math] Multiplies a rotation (quaternion) by the rotation of a matrix.
struct Mat34 { float m[12]; };
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromMatrix(const Mat34* m);
};

__forceinline void Mul(Quat* out, const Quat* a, const Quat* b)
{
    out->x = (float)((double)a->x * b->w + (double)b->x * a->w + (double)b->y * a->z - (double)a->y * b->z);
    out->y = (float)((double)a->y * b->w + (double)b->y * a->w + (double)a->x * b->z - (double)b->x * a->z);
    out->z = (float)((double)b->z * a->w + (double)b->w * a->z + (double)a->y * b->x - (double)a->x * b->y);
    out->w = (float)((double)b->w * a->w - (double)a->x * b->x - (double)a->y * b->y - (double)b->z * a->z);
}

// FUNCTION: 00514e10
Quat* Quat_Multiply(Quat* out, const Quat* a, const Mat34* m)
{
    Quat q;
    q.FromMatrix(m);
    Mul(out, a, &q);
    return out;
}
