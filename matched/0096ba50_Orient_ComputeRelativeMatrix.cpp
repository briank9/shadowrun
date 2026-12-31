// STATUS: PARTIAL 97.0% Quaternion bone alignment, exact length, frame and calls. Left: operand order and registers in the z column of the first matrix product and in the middle of the second.
// Turns a bone halfway toward an input orientation: finds the rotation that takes the reference bone's bind-pose
// axis to the input's axis, applies it to the bone, then writes the slerp midpoint, relative to that bone, to dest.
// The mix of accessors in the two products was found by search (fitted to the bytes, not proven wording).
// DOES: [Animation] Turns a bone halfway toward a given direction, relative to a reference bone.
#include <math.h>

extern bool g_useRelative;                                     // 01106a98
extern const float g_two;                                      // 00f1b194
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    const float& operator[](int i) const { return (&x)[i]; }
    float& operator[](int i) { return (&x)[i]; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void SetNormalized(const Vec3& v) {
        const float length = v.Length();
        const float s = 1.0f / length;
        x = v.x * s; y = v.y * s; z = v.z * s;
    }
};
struct Matrix;
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromUnitVectors(const Vec3&, const Vec3&);              // 006fc4b0
    void FromMatrix(const Matrix&);                             // 00468cc0
    void Slerp(const Quat&, const Quat&, float);                 // 007d1eb0
};
struct __declspec(align(16)) Matrix {
    Vec3 m[3], pos;
    __forceinline float Get(int i, int j) const { return (&m[i].x)[j]; }
    __forceinline const float& At(int i, int j) const { return (&m[i].x)[j]; }
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
    __forceinline const Vec3& operator[](int i) const { return m[i]; }
    __forceinline const Vec3& Row(int i) const { return m[i]; }
    __forceinline void SetRotation(const Quat& q);
    // rows of a times the 3x3 of b
    __forceinline void SetProduct(const Matrix& a, const Matrix& b) {
        m[0][0] = a.Get(0, 0) * b.Row(0).x + a.Get(0, 1) * b.Get(1, 0) + a.m[0].z * b.At(2, 0);
        m[1][0] = a.Get(1, 0) * b.Row(0).x + a.At(1, 1) * b.Get(1, 0) + a.m[1].z * b.At(2, 0);
        m[2][0] = a.Row(2)[0] * b.Row(0).x + a.Get(2, 1) * b.Get(1, 0) + a.m[2].z * b.At(2, 0);
        m[0][1] = a.m[0].x * b.Get(0, 1) + a.Get(0, 1) * b.Row(1)[1] + a.m[0].z * b.At(2, 1);
        m[1][1] = a.Get(1, 0) * b.Get(0, 1) + a.At(1, 1) * b.Get(1, 1) + a(1, 2) * b.At(2, 1);
        m[2][1] = a.Row(2).x * b.Get(0, 1) + a.m[2][1] * b.Get(1, 1) + a.m[2].z * b.m[2].Y();
        { const float l = a.Get(0, 0); m[0][2] = l * b.Get(0, 2) + a.Get(0, 1) * b.Get(1, 2) + a.m[0][2] * b.m[2][2]; }
        { const float l = a.Get(1, 0); m[1][2] = (double)(l * b.m[0][2]) + a.At(1, 1) * b.Get(1, 2) + a.m[1].z * b.m[2][2]; }
        { const float l = a.Get(2, 0); m[2][2] = l * b[0][2] + a.Get(2, 1) * b.Get(1, 2) + a.m[2].z * b.m[2][2]; }
    }
    // a times the transposed (inverse) 3x3 of b
    __forceinline void SetProductTransposed(const Matrix& a, const Matrix& b) {
        m[0].x = a.Get(0, 0) * b.m[0].x + a(0, 1) * b.m[0].y + a.Get(0, 2) * b.Get(0, 2);
        { const float r = a.Get(1, 0) * b.m[0].x + a[1].y * b.m[0].y + a(1, 2) * b.Get(0, 2); m[1].x = r; }
        m[2].x = a.Get(2, 0) * b.m[0].x + a[2].y * b.Row(0)[1] + a.m[2].z * b.m[0].z;
        m[0].y = a.Get(0, 2) * b[1].z + (a.Get(0, 0) * b.Get(1, 0) + a.Get(0, 1) * b.Get(1, 1));
        m[1].y = a.At(1, 2) * b.m[1].z + (a.Get(1, 0) * b.Get(1, 0) + a.Get(1, 1) * b.Get(1, 1));
        { const double f = (double)a.Get(2, 0) * b.Get(1, 0); m[2].y = a.m[2].Z() * b.m[1].z + (f + a.Get(2, 1) * b.Get(1, 1)); }
        m[0].z = a.m[0].X() * b.m[2].x + a.Get(0, 1) * b.m[2].y + a.Get(0, 2) * b.At(2, 2);
        { const float r = a.Get(1, 0) * b.m[2].X() + a.Get(1, 1) * b.m[2].y + a.Get(1, 2) * b.m[2].Z(); m[1].z = r; }
        m[2].z = a.Get(2, 0) * b.m[2].x + a.Get(2, 1) * b.m[2].y + a.m[2].z * b.m[2].z;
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
struct Skeleton {
    char pad[0x250];
    Matrix* world;
    unsigned pad254;
    Matrix* local;
    unsigned pad25c;
    Matrix* bind;
    void Set(int, const Matrix&);                              // 00513630
    void Compose(int, int);                                     // 00516540
};

// FUNCTION: 0096ba50
void Orient_ComputeRelativeMatrix(Skeleton* skeleton, int ref, int bone, int dest, const Matrix& input)
{
    Matrix pose;
    Quat q;
    if (!g_useRelative) return;
    {
        Matrix r;
        // Rotation from the bind pose's second axis to the input's.
        Vec3 to, from;
        const Vec3& axis = input.m[1];
        const Vec3& bindAxis = skeleton->bind[ref].m[1];
        to.SetNormalized(axis);
        from.SetNormalized(bindAxis);
        q.FromUnitVectors(from, to);
        r.SetRotation(q);
        pose.SetProduct(input, r);
        pose.pos = input.pos;
        skeleton->Set(bone, pose);
        skeleton->Compose(bone, -1);
    }
    {
        // Halfway between the reference bone and the moved bone.
        Matrix r;
        {
            Quat a, b;
            const Matrix& reference = skeleton->world[ref];
            const Matrix& moved = skeleton->world[bone];
            pose = moved;
            a.FromMatrix(reference);
            b.FromMatrix(pose);
            q.Slerp(a, b, 0.5f);
        }
        r.SetRotation(q);
        Matrix relative;
        relative.SetProductTransposed(r, pose);
        const Vec3& oldPos = skeleton->local[dest].pos;
        relative.pos = oldPos;
        skeleton->Set(dest, relative);
    }
}
