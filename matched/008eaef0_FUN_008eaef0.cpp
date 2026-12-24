// STATUS: MATCH
// DOES: [Math] Works out where along a line segment a point lies.
// NAME: Segment_ProjectPoint
extern const float g_zero;

struct Vec3 {
    float x, y, z;

    Vec3 operator-(const Vec3& other) const {
        Vec3 r;
        r.x = x - other.x;
        r.y = y - other.y;
        r.z = z - other.z;
        return r;
    }

    float Dot(const Vec3& other) const {
        return x * other.x + y * other.y + z * other.z;
    }
};

static inline float Select(float test, float positive, float negative) {
    return test >= g_zero ? positive : negative;
}

struct Seg {
    Vec3 dir;
    float len;
    Vec3 origin;
    float Eval(const Vec3& p) const;
};

// FUNCTION: 008eaef0
float Seg::Eval(const Vec3& p) const {
    float d = dir.Dot(p - origin);
    float zero = g_zero;
    return Select(d, Select(len - d, len, d), zero);
}
