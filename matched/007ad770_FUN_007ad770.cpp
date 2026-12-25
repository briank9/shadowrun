// STATUS: 94.7% left: in the dot product the original multiplies into the c factors and converts them later, ours multiplies into v (10 rows)
// DOES: [Gameplay] When the given up vector is not the default (0,1,0), removes its share from the stored vector and writes that vector, turned by the matrix of the inner object, to the output field.
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 {
    float x, y, z;
    Vec3() {}
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    bool operator!=(const Vec3& o) const { return (double)x != o.x || (double)y != o.y || (double)z != o.z; }
    bool operator==(const Vec3& o) const { return (double)x == o.x && (double)y == o.y && (double)z == o.z; }
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    __forceinline void SetSub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline void Reject(const Vec3& n) { float d = Dot(n); *this = *this - n * d; }
    __forceinline void Reject2(const Vec3& n) { *this -= n * Dot(n); }
    __forceinline Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
};
__forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Mat3x3 {
    union { float m[3][3]; };
    const Vec3& Row(int i) const { return *(const Vec3*)m[i]; }
#define BODY o.x = m[0][1] * v.y + m[0][0] * v.x + m[0][2] * v.z; o.y = m[1][1] * v.y + m[1][0] * v.x + m[1][2] * v.z; o.z = m[2][1] * v.y + m[2][0] * v.x + m[2][2] * v.z;
    __forceinline void Apply(Vec3& o, const Vec3& v) const { BODY }
    __forceinline void Apply2(const Vec3& v, Vec3& o) const { BODY }
};
__forceinline void Mul(Vec3& o, const Mat3x3& a, const Vec3& v) { a.Apply(o, v); }
__forceinline void Mul(Vec3* o, const Mat3x3& a, const Vec3* v) { a.Apply(*o, *v); }
struct InnerObj { char pad[0x90]; Mat3x3 mat; };
struct Handle { int h; InnerObj* Resolve(); };   // 0x4ce200

struct Obj {
    char pad0[0x60];
    Handle inner; char pad64[0xc6c - 0x64];
    Vec3 out;     // 0xc6c
    char pad1[0xc9c - 0xc78];
    Vec3 cur;     // 0xc9c
    void SetUp(const Vec3& v);
};

// FUNCTION: 007ad770
void Obj::SetUp(const Vec3& v) {
    static const Vec3 kDefault(0.0f, 1.0f, 0.0f);
    if (v != kDefault) {
        Vec3 n(v); Vec3 c; c.y = cur.Y(); c.x = cur.X(); c.z = cur.Z(); float d = c.Dot(v); cur.SetSub(c, n * d);
        const Mat3x3& m = inner.Resolve()->mat;
        Mul(out, m, cur);
    }
}
