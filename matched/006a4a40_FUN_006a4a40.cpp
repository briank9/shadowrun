// STATUS: MATCH - wrong parameter count (ret N of the original), (t, out pointer)
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Returns the point at a given distance along a ray.
// NAME: Ray_PointAt_006a4a40
struct Vec3 {
    float x, y, z;
    __forceinline Vec3 operator*(float k) const {
        Vec3 r;
        r.x = (float)((double)x * (double)k);
        r.y = (float)((double)y * (double)k);
        r.z = (float)((double)z * (double)k);
        return r;
    }
    __forceinline Vec3 operator+(const Vec3& o) const {
        Vec3 r;
        r.x = (float)((double)x + (double)o.x);
        r.y = (float)((double)y + (double)o.y);
        r.z = (float)((double)z + (double)o.z);
        return r;
    }
};
struct Ray6a4 {
    Vec3 a;
    float pad_c;
    Vec3 b;
    void compute(float s, Vec3* out) const;
};

// FUNCTION: 006a4a40
void Ray6a4::compute(float s, Vec3* out) const {
    Vec3 d = a * s; out->x = b.x + d.x; out->y = b.y + d.y; out->z = b.z + d.z;
}
