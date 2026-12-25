// STATUS: MATCH
// DOES: [Math] Returns whether two vectors differ by no more than the given tolerance in each of the three axes.

inline float FAbs(float f)
{
    int i = *(int*)&f & 0x7fffffff;
    return *(float*)&i;
}

struct Vec3 {
    float x, y, z;
    int NearEqual(const Vec3& o, const Vec3& tol) const;
};

// FUNCTION: 004a8f40
int Vec3::NearEqual(const Vec3& o, const Vec3& tol) const
{
    if (FAbs(x - o.x) <= tol.x && FAbs(y - o.y) <= tol.y && FAbs(z - o.z) <= tol.z)
        return 1;
    return 0;
}
