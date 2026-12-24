// STATUS: MATCH
// DOES: [Math] Checks whether a point lies inside a four-cornered area.
// NAME: Quad_ContainsPoint
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 Cross(Vec3 a, const Vec3& b) {
    float x = a.y * b.z - a.z * b.y;
    float y = a.z * b.x - a.x * b.z;
    float z = a.x * b.y - a.y * b.x;
    return Vec3(x, y, z);
}
inline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct Tetra {
    char pad_0[0x30];
    Vec3 normal;   // 0x30
    int pad_3c;
    Vec3 v[4];     // 0x40
};

// FUNCTION: 004fc990
bool __stdcall Geom_PointInTetra(const Vec3& p, const Tetra* t)
{
    bool r = true;
    for (int i = 0; i < 4; i++) {
        Vec3 a = t->v[i] - p;
        Vec3 b = t->v[(i + 1) % 4] - p;
        Vec3 c = Cross(a, b);
        float d = Dot(t->normal, c);
        if (d < 0.0f) {
            r = false;
            break;
        }
    }
    return r;
}
