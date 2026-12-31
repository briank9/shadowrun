// STATUS: PARTIAL 97.9% (59 -> 65 wrong bytes) but 23 instead of 25 wrong rows, 25 instead of 27 with stack slots; same length, frame and calls. Left: operand order in the second product and a few places in the first
// DOES: [Animation] Turns one bone so its axis points along a given direction, then gives a second bone a rotation halfway between that bone and a reference bone.
// NAME: Skeleton_AlignBoneAndBlendTwist
// The mixed accessors, term orders and (double) casts in the two products only steer cl's operand order; the math is plain matrix * matrix.
#include <math.h>

extern bool g_enabled;                                     // 01106a98
extern const float g_two;                                      // 00f1b194
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    const float& operator[](int i) const { return (&x)[i]; }
    float& operator[](int i) { return (&x)[i]; }
    float dot(const Vec3& b) const { return x * b.x + y * b.y + z * b.z; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    void Scale(const Vec3& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
    Vec3& operator*=(const float& s) { x *= s; y *= s; z *= s; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Set3(float a, float b, float c, float s) { x = a * s; y = b * s; z = c * s; }
    void SetNormalized(const Vec3& v) { const float length = v.Length(); const float s = 1.0f / length; x = v.X() * s; y = v.y * s; z = v.Z() * s; }
};
struct Matrix;
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; } float W() const { return w; }
    const float& operator[](int i) const { return (&x)[i]; }
    void FromUnitVectors(const Vec3&, const Vec3&);              // 006fc4b0
    void FromMatrix(const Matrix&);                             // 00468cc0
    void Slerp(const Quat&, const Quat&, float);                 // 007d1eb0
};
struct __declspec(align(16)) Matrix {
    Vec3 m[3], pos;
    __forceinline float Get(int i, int j) const { return (&m[i].x)[j]; }
    __forceinline const float& At(int i, int j) const { return (&m[i].x)[j]; }
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
    __forceinline const Vec3& Row(int i) const { return m[i]; }
    __forceinline const Vec3& operator[](int i) const { return m[i]; }
    __forceinline void SetRotation(const Quat& q);
    __forceinline void SetRotationIndexed(const Quat& q);
    __forceinline Vec3 Rotate(const Vec3& v) const { return Vec3(m[0].x*v.x + m[1].x*v.y + m[2].x*v.z, m[0].y*v.x + m[1].y*v.y + m[2].y*v.z, m[0].z*v.x + m[1].z*v.y + m[2].z*v.z); }
    __forceinline void SetProduct(const Matrix& a, const Matrix& b) {
        { float& e = m[0].x; e = a.m[0].x * b.Row(0).x + b.m[1][0] * a.m[0].y + a.m[0][2] * b.m[2].x; }
        { float& e = m[1].x; e = a.m[1].x * b.Row(0).x + a.At(1, 1) * b.Get(1, 0) + a.m[1][2] * b(2, 0); }
        { float& e = m[2].x; e = a.m[2].x * b.Row(0).x + a.m[2].y * b.m[1][0] + a.m[2][2] * b.m[2].x; }
        { float& e = m[0].y; e = a.m[0][0] * b[0].y + a.m[0][1] * b.m[1][1] + a.m[0][2] * b.At(2, 1); }
        { float& e = m[1].y; e = a.m[1].x * b[0].y + b.m[1][1] * a.m[1][1] + a.m[1][2] * b.m[2][1]; }
        { float& e = m[2].y; e = a[2].x * b[0].y + a.Get(2, 1) * b.m[1][1] + a.m[2][2] * b.m[2][1]; }
        { float& e = m[0].z; e = b.At(0, 2) * a.Get(0, 0) + b.m[1][2] * a(0, 1) + b.m[2][2] * a[0].z; }
        { float& e = m[1].z; e = b.m[2][2] * a[1].z + (b.m[1][2] * a(1, 1) + (double)(b.At(0, 2) * a.m[1].x)); }
        { float& e = m[2].z; e = b.At(0, 2) * a.m[2][0] + b.Row(1).z * a.Row(2).y + b(2, 2) * a[2].z; }
    }
    __forceinline void SetProductTransposed(const Matrix& a, const Matrix& b) {
        const float& b00 = b.m[0].x;
        const float& b02 = b.m[0].z;
        const float& a22 = a.m[2].z;
        const float& a11 = a.m[1].y;
        const float& a12 = a.m[1].z;
        const float& a10 = a.m[1].x;
        { float& e = m[0].x; e = (double)(b.Get(0, 0) * a.m[0].x) + a(0, 1) * b.At(0, 1) + (double)(a(0, 2) * b02); }
        { float& e = m[1].x; e = (double)(a(1, 0) * b00) + a11 * b.Row(0).y + a12 * b.At(0, 2); }
        { float& e = m[2].x; e = (double)(b00 * a.m[2].x) + a[2].y * b.At(0, 1) + a22 * b.At(0, 2); }
        { float& e = m[0].y; e = (double)(b[1][0] * a.m[0].x) + a(0, 1) * b[1][1] + a.Row(0)[2] * b(1, 2); }
        { float& e = m[1].y; e = a.m[1][1] * b[1][1] + a(1, 0) * b[1][0] + a.At(1, 2) * b[1][2]; }
        { float& e = m[2].y; e = a(2, 0) * b[1][0] + a[2].y * b.m[1].Y() + a22 * b[1][2]; }
        { float& e = m[0].z; e = a.m[0].x * b.At(2, 0) + (double)(a(0, 1) * b.At(2, 1)) + a.m[0].Z() * b.At(2, 2); }
        { float& e = m[1].z; e = a10 * b.m[2].x + a(1, 1) * b.At(2, 1) + a.m[1].z * b.At(2, 2); }
        { float& e = m[2].z; e = (double)(b.At(2, 0) * a(2, 0)) + b.At(2, 1) * a(2, 1) + a[2].z * b.At(2, 2); }
    }
};
__forceinline void Matrix::SetRotation(const Quat& q)
{
    const float two = g_two;
    float xy = q.x * q.y;
    float yz = q.z * q.y;
    float xz = q.z * q.x;
    float xw = q.w * q.x;
    float yw = q.w * q.y;
    float zw = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0][0] = xx + ww - yy - zz;
    m[1][0] = (xy - zw) * two;
    m[2][0] = (yw + xz) * two;
    m[0][1] = (zw + xy) * two;
    m[1][1] = ww - xx + yy - zz;
    m[2][1] = (yz - xw) * two;
    m[0][2] = (xz - yw) * two;
    m[1][2] = (xw + yz) * two;
    m[2][2] = ww - xx - yy + zz;
}
__forceinline void Matrix::SetRotationIndexed(const Quat& q)
{
    const float two = g_two;
    float xy = q[0] * q[1];
    float yz = q[2] * q[1];
    float xz = q[2] * q[0];
    float xw = q[3] * q[0];
    float yw = q.w * q[1];
    float zw = q.w * q[2];
    float ww = q.w * q.w;
    float xx = q[0] * q[0];
    float yy = q[1] * q[1];
    float zz = q[2] * q[2];
    m[0][0] = xx + ww - yy - zz;
    m[1][0] = (xy - zw) * two;
    m[2][0] = (yw + xz) * two;
    m[0][1] = (zw + xy) * two;
    m[1][1] = ww - xx + yy - zz;
    m[2][1] = (yz - xw) * two;
    m[0][2] = (xz - yw) * two;
    m[1][2] = (xw + yz) * two;
    m[2][2] = ww - xx - yy + zz;
}
struct Skeleton {
    char pad[0x250];
    Matrix* world;
    unsigned pad254;
    Matrix* local;
    unsigned pad25c;
    Matrix* bind;
    const Matrix& World(int i) const { return world[i]; }
    const Matrix& Bind(int i) const { return bind[i]; }
    void Set(int, const Matrix&);                              // 00513630
    void Compose(int, int);                                     // 00516540
};

// FUNCTION: 0096c5f0
void Light_ComputeShadingTerms(Skeleton* skeleton, int ref, int axis, int bone, int dest, const Matrix& input)
{
    if (!g_enabled) return;
    Matrix pose;
    {
        Quat q;
        Matrix r;
        const Vec3& up = skeleton->Bind(ref).Row(1);
        const Matrix& bind = skeleton->Bind(axis);
        Vec3 bindAxis = bind.Rotate(up);
        Vec3 to, from;
        to.SetNormalized(input.m[1]);
        const float length = (float)sqrt(bindAxis.x * bindAxis.x + bindAxis.y * bindAxis.y + bindAxis.z * bindAxis.z);
        from.Set3(bindAxis.x, bindAxis.y, bindAxis.z, 1.0f / length);
        q.FromUnitVectors(from, to);
        r.SetRotation(q);
        pose.SetProduct(input, r);
        const Vec3& place = input.pos;
        pose.pos = place;
        skeleton->Set(bone, pose);
        skeleton->Compose(bone, -1);
    }
    {
        Quat q;
        Matrix r;
        {
            Quat b, a;
            const Matrix* world = skeleton->world;
            const Matrix& reference = world[ref];
            pose = world[bone];
            a.FromMatrix(reference);
            b.FromMatrix(pose);
            q.Slerp(a, b, 0.5f);
        }
        r.SetRotationIndexed(q);
        Matrix relative;
        relative.SetProductTransposed(r, pose);
        relative.pos = skeleton->local[dest].pos;
        skeleton->Set(dest, relative);
    }
}
