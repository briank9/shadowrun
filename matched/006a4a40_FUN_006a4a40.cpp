// FLAGS: /O2 /Gy /arch:SSE2
// STATUS: 85.3% (from twin 006a4a40)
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
struct Obj {
    char npad5[4]; Vec3 a;
    float s;
    Vec3 b;
    Vec3 compute();
};

// FUNCTION: 006a4a40
Vec3 Obj::compute() {
    return b + (a * s);
}
