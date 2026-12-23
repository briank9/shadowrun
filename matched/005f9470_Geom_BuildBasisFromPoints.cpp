// STATUS: 76.4% structure, frame and branches match; xmm registers differ (original loads to.x before from.x)
// DOES: [Math] Computes the direction between two points in world and local space and presets the yaw and pitch angles for degenerate cases.
// FLAGS: /O2 /Gy /arch:SSE2
extern const float g_zero; // 0xf1b18c
extern const float g_eps; // 0xf1b174
extern const float g_halfPi; // 0xf1b158

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.y = a.y - b.y; r.x = a.x - b.x; r.z = a.z - b.z; return r; }

struct Mat3 {
    float m[9];
    Mat3() {}
    Mat3(const Mat3& o) { for (int i = 0; i < 9; i++) m[i] = o.m[i]; }
};

struct Basis {
    float yaw; // 0x00
    float pitch; // 0x04
    float roll; // 0x08
    float lenSq; // 0x0c
    float len; // 0x10
    float lyaw; // 0x14
    float lpitch; // 0x18
    bool vAngle; // 0x1c
    bool vLen; // 0x1d
    bool vRoll; // 0x1e
    bool vLenSq; // 0x1f
    bool vLocal; // 0x20
    bool vLocal2; // 0x21
    char pad_22[0xe];
    Mat3 mat; // 0x30
    Vec3 from; // 0x54
    Vec3 to; // 0x60
    Vec3 dir; // 0x6c
    Vec3 local; // 0x78
    bool dirty; // 0x84
    void Build();
};

inline void Set(Vec3& r, float x, float y, float z) { r.x = x; r.y = y; r.z = z; }
// FUNCTION: 005f9470
void Basis::Build()
{
    __declspec(align(16)) Mat3 m = mat;
    Vec3 d = to - from;
    Set(dir, d.x, d.y, d.z);
    float rx = m.m[1] * d.y + m.m[0] * d.x + m.m[2] * d.z;
    const double py = m.m[4] * d.y;
    float ry = py + m.m[3] * d.x + m.m[5] * d.z;
    const double pz = m.m[7] * d.y;
    float rz = pz + m.m[6] * d.x + m.m[8] * d.z;
    Set(local, rx, ry, rz);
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
