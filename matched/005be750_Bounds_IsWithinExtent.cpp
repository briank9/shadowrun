// STATUS: MATCH
struct Vec3 {
    float x, y, z;
    int IsWithinExtent(const Vec3& p, const Vec3& ext) const;
};

static inline float FAbs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

// FUNCTION: 005be750
int Vec3::IsWithinExtent(const Vec3& p, const Vec3& ext) const
{
    if (FAbs(y - p.y) <= ext.y && FAbs(x - p.x) <= ext.x && FAbs(z - p.z) <= ext.z)
        return 1;
    return 0;
}
