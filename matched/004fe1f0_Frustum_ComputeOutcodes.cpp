// FUNCTION: 004fe1f0
// STATUS: 86.5% left: registers of the sphere x and z and of the tolerance in all plane tests, and load order in the tests of planes 3 to 5
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NAME: Frustum::TestSphere
// DOES: [Render] Tests a sphere against the view volume with a tolerance. The first six planes must all pass, each later
// group of five needs one passing plane, then a list of four-plane nodes with inside/outside skip links decides.
extern const float g_zero;      // 0xf1b18c
struct Sphere {
    float x, y, z, radius;
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
};
// Signed distance of the sphere's near side, dot(n, centre) + offset + radius. The variants differ only in how the
// fields are read: that choice decides which registers cl keeps the sphere in.
struct Plane {
    float x, y, z, offset;
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline float DistanceG(const Sphere& s) const { return x * s.x + y * s.y + z * s.z + offset + s.radius; }
    __forceinline float DistanceA(const Sphere& s) const { const float dot = (*this)[0] * s[0] + (*this)[1] * s.y + (*this)[2] * s[2]; return dot + (*this)[3] + s[3]; }
    __forceinline float DistanceB(const Sphere& s) const { const float dot = y * s.y + x * s[0] + z * s[2]; return dot + offset + s[3]; }
    __forceinline float DistanceC(const Sphere& s) const { const float dot = Y() * s.y + X() * s[0] + Z() * s[2]; return dot + offset + s[3]; }
    __forceinline float DistanceD(const Sphere& s) const { const float dot = (*this)[1] * s[1] + (*this)[0] * s.x + (*this)[2] * s.z; return dot + (*this)[3] + s.radius; }
    __forceinline float DistanceE(const Sphere& s) const { const float dot = x * s[0] + y * s[1] + z * s.z; return dot + offset + s.radius; }
    __forceinline float Distance(const Sphere& s) const { const float dot = y * s.y + x * s.x + z * s.z; return dot + offset + s.radius; }
    __forceinline float DistanceF(const Sphere& s) const { const float dot = y * s.y + x * s[0] + z * s[2]; return dot + offset + s.radius; }
};
struct Links { unsigned short inside, outside; };
struct __declspec(align(16)) Float4 {
    float x, y, z, w;
    Float4() {}
};
struct Group { Plane p[4]; };
__forceinline int MaskGE(const Float4& v, float z) { return (v.x >= z ? 1 : 0) | (v.y >= z ? 2 : 0) | (v.z >= z ? 4 : 0) | (v.w >= z ? 8 : 0); }
__forceinline int MaskGE2(const Float4& v, float z) { int m = (v.x >= z ? 1 : 0); m |= (v.y >= z ? 2 : 0); return m; }
__forceinline int MaskGE1(float v, float z) { return v >= z ? 1 : 0; }
struct Frustum {
    unsigned pad0, count, capacity;
    const Plane* planes;
    unsigned pad10, nodeCount, nodeCapacity;
    const Group* groups;
    unsigned pad20;
    const Links* links;
    __forceinline unsigned NodeCount() const { return nodeCount; }
    __forceinline const Plane* Planes() const { return planes; }
    __forceinline unsigned Count() const { return count; }
    bool TestSphere(const Sphere&, const float&) const;
};

bool Frustum::TestSphere(const Sphere& s, const float& tolerance) const
{
    const float zero = g_zero;
    Float4 a; a.x = Planes()[0].DistanceA(s) + tolerance; a.y = Planes()[1].DistanceB(s) + tolerance; a.z = Planes()[2].DistanceC(s) + tolerance; a.w = Planes()[3].DistanceG(s) + tolerance;
    Float4 b; b.x = planes[4].DistanceE(s) + tolerance; b.y = planes[5].DistanceD(s) + tolerance;
    const int m1 = MaskGE(a, zero); if ((m1 & (MaskGE2(b, zero) | 12)) != 15) return false;

    // Each remaining group of five must have at least one passing plane.
    for (unsigned i = 6; i < Count(); ) {
        a.x = planes[i++].Distance(s) + tolerance; a.y = planes[i++].Distance(s) + tolerance; a.z = planes[i++].Distance(s) + tolerance; a.w = planes[i++].Distance(s) + tolerance;
        const int m4 = MaskGE(a, zero); const float last = planes[i++].DistanceA(s) + tolerance; if ((MaskGE1(last, zero) | m4) == 0) return false;
    }

    // A zero offset terminates the corresponding branch.
    unsigned nodes = NodeCount(); if (nodes > 0) { unsigned node = 0; do {
            const Group* base = groups; Float4 e; e.x = base[node].p[0].Distance(s) + tolerance; e.y = base[node].p[1].Distance(s) + tolerance; e.z = base[node].p[2].Distance(s) + tolerance; e.w = base[node].p[3].Distance(s) + tolerance;
        unsigned step;
        if (MaskGE(e, zero) == 15) {
            step = links[node].inside;
            if (step == 0) return true;
        } else {
            step = links[node].outside;
            if (step == 0) return false;
        }
        node += step;
    } while (node < NodeCount()); }
    return true;
}
