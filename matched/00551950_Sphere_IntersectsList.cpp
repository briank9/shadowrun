// STATUS: MATCH
// DOES: [Rendering] Checks whether a ball touches at least one ball of a list.
// NAME: SphereList_Intersects
extern const float g_fB;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
};
struct Sphere { Vec3 c; float r; };
struct Elem { Sphere s; char pad[0x20]; };
struct SphereList { int count; int pad; Elem* data; };

struct Obj {
    char pad[0x20];
    SphereList* list;
    bool IntersectsList(const Sphere& s);
};

// FUNCTION: 00551950
bool Obj::IntersectsList(const Sphere& s)
{
    SphereList* l = list;
    if (l == 0) return false;
    if (l == (SphereList*)-1) return true;
    int n = l->count;
    for (int i = 0; i < n; i++) {
        const Sphere& e = l->data[i].s;
        float rs = e.r + s.r;
        Vec3 d = s.c - e.c;
        if (rs * rs - d.LengthSq() >= -g_fB) return true;
    }
    return false;
}
