// STATUS: MATCH
// DOES: [AI] Tells whether two notes are about the same thing or nearly the same place.
// NAME: gaia::Threat::IsSameSubject
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LenSq() const { return x * x + y * y + z * z; }
};
struct Hnd { void* Get() const; };
struct Obj {
    char pad_0[0x18];
    Hnd h;                      // +0x18
    char pad_1c[0x104 - 0x1c];
    Vec3 pos;                   // +0x104
    char pad_110[0x144 - 0x110];
    int f144;
    char pad_148[0x46c - 0x148];
    int f46c;
    bool IsSameState(Obj* o);
};

// FUNCTION: 005cfc70
bool Obj::IsSameState(Obj* o)
{
    if (this == o)
        return true;
    if (h.Get() && o->h.Get())
        return h.Get() == o->h.Get();
    if (o->h.Get())
        return false;
    Vec3 a = pos;
    Vec3 b = o->pos;
    if (o->f144 == f144 && o->f46c == f46c && (a - b).LenSq() < 2.0f)
        return true;
    return false;
}
