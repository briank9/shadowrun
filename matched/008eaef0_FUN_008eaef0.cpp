// STATUS: 38.1%
// FUNCTION: 008eaef0
// COMPILER: 1400
// FLAGS: /O2 /Gy /arch:SSE2

extern float g_zero;

struct Vec3 {
    float x, y, z;
    __forceinline Vec3 operator-(const Vec3& o) const {
        Vec3 r;
        r.x = (float)((double)x - (double)o.x);
        r.y = (float)((double)y - (double)o.y);
        r.z = (float)((double)z - (double)o.z);
        return r;
    }
};

struct Seg {
    Vec3 dir;
    float len;
    Vec3 origin;
    float Eval(const Vec3& p);
};

float Seg::Eval(const Vec3& p) {
    Vec3 diff = p - origin;
    float d = (float)((double)dir.y * (double)diff.y + (double)dir.x * (double)diff.x + (double)dir.z * (double)diff.z);
    float r = ((double)(float)((double)len - (double)d) < (double)g_zero) ? d : len;
    if ((double)d < (double)g_zero) {
        return g_zero;
    }
    return r;
}
