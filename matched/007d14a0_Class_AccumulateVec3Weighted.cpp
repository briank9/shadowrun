// STATUS: MATCH
// DOES: [Magic] Adds a pull to the movement of a character: a vector times the time step, with a mark that the grapple can set.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3 operator*(Vec3 v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

struct Class {
    char pad[0x8dc];
    Vec3 acc;
    char pad8e8;
    bool flag;
    void AccumulateVec3Weighted(Vec3 v, float w, bool f);
};

// FUNCTION: 007d14a0
void Class::AccumulateVec3Weighted(Vec3 v, float w, bool f)
{
    acc = acc + v * w;
    flag = f;
}
