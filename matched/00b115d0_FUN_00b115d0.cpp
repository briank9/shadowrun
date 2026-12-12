// STATUS: 96.5% x87 operand order differs in the first velocity z sum and second center interpolation (both 520 bytes)
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const float nx = a(1) * b(2) - a(2) * b(1);
        const float ny = a(2) * b(0) - a(0) * b(2);
        const float nz = a(0) * b(1) - a(1) * b(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void setNeg3(const hkVector4& v) {
        for (int i = 0; i < 3; ++i) (&x)[i] = -(&v.x)[i];
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, float u, float t) {
        x = u * a.x + t * b.x;
        y = u * a.y + t * b.y;
        z = u * a.z + t * b.z;
        w = u * a.w + t * b.w;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        for (int i = 0; i < 4; ++i)
            (&x)[i] = (&a.x)[i] - (&b.x)[i];
    }
    __forceinline void add3(const hkVector4& v) { x += v.x; y += v.y; z += v.z; }
    __forceinline void sub3(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; }
    __forceinline float dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
};
struct Motion {
    char pad[0x40];
    hkVector4 center0, center1;
    __forceinline void getCenter(float time, hkVector4& center) const {
        float t = (time - center0.w) * center1.w;
        const hkVector4& first = center0;
        const hkVector4& second = center1;
        center.setInterpolate4(first, second, 1.0f - t, t);
    }
};

// FUNCTION: 00b115d0
static __declspec(noinline) float FUN_00b115d0(const Motion& a, const hkVector4& point, const hkVector4& normal,
                                              const hkVector4* angular, const Motion& b, const hkVector4& linear, float time)
{
    hkVector4 velocity;
    velocity.setNeg3(linear);
    {
        hkVector4 center, radius, cross;
        a.getCenter(time, center);
        radius.setSub4(point, center);
        cross.setCross(angular[0], radius);
        velocity.add3(cross);
    }
    {
        hkVector4 center, radius, cross;
        b.getCenter(time, center);
        radius.setSub4(point, center);
        cross.setCross(angular[1], radius);
        velocity.sub3(cross);
    }
    return velocity.dot3(normal);
}

// Keep a local caller so the compiler can assign register arguments.
float Caller(const hkVector4& linear, const hkVector4& point, const hkVector4* angular,
             const Motion& b, const Motion& a, const hkVector4& normal, float time)
{
    return FUN_00b115d0(a, point, normal, angular, b, linear, time)
         + FUN_00b115d0(b, normal, point, angular, a, linear, time);
}
