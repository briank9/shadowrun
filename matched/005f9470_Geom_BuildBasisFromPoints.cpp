// STATUS: 64.7% structure/frame/branches match; xmm register allocation differs (x component sub/convert scheduling)
extern const float g_zero;     // 0xf1b18c
extern const float g_eps;      // 0xf1b174
extern const float g_halfPi;   // 0xf1b158

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator-=(const Vec3& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.y = a.y - b.y;
    r.x = a.x - b.x;
    r.z = a.z - b.z;
    return r;
}

struct Mat3 {
    float m[9];
    Mat3() {}
    void MulTo(Vec3& r, const Vec3& v) const
    {
        r.x = m[1] * v.y + m[0] * v.x + m[2] * v.z;
        r.y = m[4] * v.y + m[3] * v.x + m[5] * v.z;
        r.z = m[7] * v.y + m[6] * v.x + m[8] * v.z;
    }
    Mat3(const Mat3& o) { for (int i = 0; i < 9; i++) m[i] = o.m[i]; }
    Vec3 Mul(const Vec3& v) const
    {
        float t[3];
        for (int i = 0; i < 3; i++)
            t[i] = m[i * 3 + 1] * v.y + m[i * 3] * v.x + m[i * 3 + 2] * v.z;
        Vec3 r;
        r.x = t[0]; r.y = t[1]; r.z = t[2];
        return r;
    }
};

struct Basis {
    float yaw;          // 0x00
    float pitch;        // 0x04
    float roll;         // 0x08
    float lenSq;        // 0x0c
    float len;          // 0x10
    float lyaw;         // 0x14
    float lpitch;       // 0x18
    bool vAngle;        // 0x1c
    bool vLen;          // 0x1d
    bool vRoll;         // 0x1e
    bool vLenSq;        // 0x1f
    bool vLocal;        // 0x20
    bool vLocal2;       // 0x21
    char pad_22[0xe];
    Mat3 mat;           // 0x30
    Vec3 from;          // 0x54
    Vec3 to;            // 0x60
    Vec3 dir;           // 0x6c
    Vec3 local;         // 0x78
    bool dirty;         // 0x84
    void Build();
};

// FUNCTION: 005f9470
void Basis::Build()
{
    __declspec(align(16)) Mat3 m = mat;
    Vec3 d = to - from;
    dir.x = d.x;
    dir.z = d.z;
    dir.y = d.y;
    float rx = m.m[1] * d.y + m.m[0] * d.x + m.m[2] * d.z;
    float ry = m.m[4] * d.y + m.m[3] * d.x + m.m[5] * d.z;
    float rz = m.m[7] * d.y + m.m[6] * d.x + m.m[8] * d.z;
    local.x = rx;
    local.y = ry;
    local.z = rz;
    dirty = true;
    float zero = g_zero;
    float xz = d.z * d.z + d.x * d.x;
    float rr = rx * rx + rz * rz;
    lenSq = d.y * d.y + xz;
    if (AbsF(lenSq - zero) <= g_eps) {
        roll = zero;
        pitch = zero;
        yaw = zero;
        lpitch = zero;
        lyaw = zero;
        local.z = 0.0f;
        local.y = 0.0f;
        local.x = 0.0f;
        vRoll = true;
        vLocal = true;
        vLocal2 = true;
    } else {
        if (!(AbsF(xz - zero) <= g_eps))
            goto L;
        pitch = zero;
        if (d.y > zero)
            yaw = -g_halfPi;
        else
            yaw = g_halfPi;
    }
    vLenSq = true;
    len = zero;
    vLen = true;
    vAngle = true;
L:
    if (AbsF(rr - zero) <= g_eps && !vLocal) {
        lpitch = zero;
        if (ry > zero)
            lyaw = -g_halfPi;
        else
            lyaw = g_halfPi;
        vLocal = true;
        vLocal2 = true;
    }
}
