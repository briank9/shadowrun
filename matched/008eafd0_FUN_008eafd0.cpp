// STATUS: MATCH
// FUNCTION: 008eafd0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 
// DOES: [Math] Finds the point of a line segment that is closest to a given point.
// NAME: Segment_ClosestPoint
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    __forceinline Vec3 operator+(const Vec3& o) const { Vec3 r; r.x = x + o.x; r.y = y + o.y; r.z = z + o.z; return r; }
    __forceinline Vec3 operator*(float s) const { Vec3 r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
    __forceinline float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
};
extern const float g_zero;                             // 0x00f1b18c
__forceinline float SelZ(float a, float b, float c) { return a >= g_zero ? b : c; }
struct Segment {
    Vec3 dir; float len; Vec3 origin;
    void ClosestPoint(const Vec3& p, Vec3& out) const;
};
void Segment::ClosestPoint(const Vec3& p, Vec3& out) const {
    float t = dir.Dot(p - origin);
    float zero = g_zero;
    float r = SelZ(t, SelZ(len - t, len, t), zero);
    const Vec3 q = dir * r;
    const Vec3& o = origin;
    out.x = o.x + q.x;
    out.y = o.y + q.y;
    out.z = o.z + q.z;
}
