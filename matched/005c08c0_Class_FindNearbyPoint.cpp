// STATUS: MATCH
// DOES: [AI] Tells whether the AI already knows an opponent at a given place.
// NAME: gaia::MoverAI::KnowsThreatAt
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
__forceinline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
__forceinline bool IsNear(const Vec3& a, const Vec3& b)
{
    static Vec3 eps(1e-4f, 1e-4f, 1e-4f);
    return Abs(a.x - b.x) <= eps.x && Abs(a.y - b.y) <= eps.y && Abs(a.z - b.z) <= eps.z;
}
struct Point {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual bool IsActive();   // 0x24
    char pad[0x100];
    Vec3 pos;                  // 0x104
    const Vec3& GetPos() const { return pos; }
};
struct Owner {
    char pad[0x22c];
    Point** first;
    Point** last;
    bool FindNearbyPoint(Vec3 p);
};
// FUNCTION: 005c08c0
bool Owner::FindNearbyPoint(Vec3 p)
{
    Point** end = last;
    for (Point** it = first; it != end; ++it) {
        if ((*it)->IsActive()) {
            Vec3 q = (*it)->GetPos();
            if (IsNear(q, p))
                return true;
        }
    }
    return false;
}
