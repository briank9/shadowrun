// STATUS: 3.6%
// FUNCTION: 0x008eafd0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:precise
struct Vec3 {
    float x, y, z;
    __forceinline Vec3 operator-(const Vec3& o) const {
        Vec3 r;
        r.x = (float)((double)x - (double)o.x);
        r.y = (float)((double)y - (double)o.y);
        r.z = (float)((double)z - (double)o.z);
        return r;
    }
    __forceinline Vec3 operator+(const Vec3& o) const {
        Vec3 r;
        r.x = (float)((double)x + (double)o.x);
        r.y = (float)((double)y + (double)o.y);
        r.z = (float)((double)z + (double)o.z);
        return r;
    }
    __forceinline Vec3 operator*(float s) const {
        Vec3 r;
        r.x = (float)((double)x * (double)s);
        r.y = (float)((double)y * (double)s);
        r.z = (float)((double)z * (double)s);
        return r;
    }
    __forceinline float Dot(const Vec3& o) const {
        return (float)((double)x * (double)o.x + (double)y * (double)o.y + (double)z * (double)o.z);
    }
};

struct Segment {
    Vec3 dir;    // +0x00
    float len;   // +0x0c
    Vec3 origin; // +0x10
    void ClosestPoint(const Vec3& p, Vec3& out) const;
};

void Segment::ClosestPoint(const Vec3& p, Vec3& out) const {
    float t = dir.Dot(p - origin);
    if ((double)((float)((double)len - (double)t)) >= (double)0.0f) {
        if ((double)t < (double)0.0f) {
            t = 0.0f;
        }
    } else {
        t = len;
    }
    out = origin + dir * t;
}
