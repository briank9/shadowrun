// STATUS: 83.1% Quaternion bone alignment (2971 vs 2968 bytes). Exact up to the last matrix product, where x/y register roles are swapped.
#include <math.h>

extern bool g_useRelative;                                     // 01106a98
extern const float g_two;                                      // 00f1b194
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void SetNormalized(const Vec3& v) {
        float length = v.Length();
        float s = 1.0f / length;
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
    __forceinline void SetRotation(const Quat& q);
    // rows of a times the 3x3 of b
    __forceinline void SetProduct(const Matrix& a, const Matrix& b) {
        m[0][0] = a.m[0].x * b.At(0, 0) + a.m[0].y * b.At(1, 0) + a.m[0].z * b.At(2, 0);
        m[1][0] = a.m[1].x * b.At(0, 0) + a.m[1].y * b.At(1, 0) + a.m[1].z * b.At(2, 0);
        m[2][0] = a.m[2].x * b.At(0, 0) + a.m[2].y * b.At(1, 0) + a.m[2].z * b.At(2, 0);
        m[0][1] = a.m[0].x * b.At(0, 1) + a.m[0].y * b.At(1, 1) + a.m[0].z * b.At(2, 1);
        m[1][1] = a.m[1].x * b.At(0, 1) + a.m[1].y * b.At(1, 1) + a.m[1].z * b.At(2, 1);
        m[2][1] = a.m[2].x * b.At(0, 1) + a.m[2].y * b.At(1, 1) + a.m[2].z * b.At(2, 1);
        m[0][2] = a.m[0].x * b.At(0, 2) + a.m[0].y * b.At(1, 2) + a.m[0].z * b.At(2, 2);
        m[1][2] = a.m[1].x * b.At(0, 2) + a.m[1].y * b.At(1, 2) + a.m[1].z * b.At(2, 2);
        m[2][2] = a.m[2].x * b.At(0, 2) + a.m[2].y * b.At(1, 2) + a.m[2].z * b.At(2, 2);
    }
    // a times the transposed (inverse) 3x3 of b
    __forceinline void SetProductTransposed(const Matrix& a, const Matrix& b) {
        m[0].x = a.Get(0, 0) * b.m[0].x + a.Get(0, 1) * b.m[0].y + a.Get(0, 2) * b.m[0].z;
        m[1].x = a.Get(1, 0) * b.m[0].x + a.Get(1, 1) * b.m[0].y + a.Get(1, 2) * b.m[0].z;
        m[2].x = a.Get(2, 0) * b.m[0].x + a.Get(2, 1) * b.m[0].y + a.Get(2, 2) * b.m[0].z;
        m[0].y = a.Get(0, 0) * b.m[1].x + a.Get(0, 1) * b.m[1].y + a.Get(0, 2) * b.m[1].z;
        m[1].y = a.Get(1, 0) * b.m[1].x + a.Get(1, 1) * b.m[1].y + a.Get(1, 2) * b.m[1].z;
        m[2].y = a.Get(2, 0) * b.m[1].x + a.Get(2, 1) * b.m[1].y + a.Get(2, 2) * b.m[1].z;
        m[0].z = a.Get(0, 0) * b.m[2].x + a.Get(0, 1) * b.m[2].y + a.Get(0, 2) * b.m[2].z;
        m[1].z = a.Get(1, 0) * b.m[2].x + a.Get(1, 1) * b.m[2].y + a.Get(1, 2) * b.m[2].z;
        m[2].z = a.Get(2, 0) * b.m[2].x + a.Get(2, 1) * b.m[2].y + a.Get(2, 2) * b.m[2].z;
    }
};
__forceinline void Matrix::SetRotation(const Quat& q)
{
    float two = g_two;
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
    if (!g_useRelative) return;
    Quat q;
    Matrix r;
    Matrix pose;
    {
        // Rotation from the bind pose's second axis to the input's.
        Vec3 to, from;
        const Vec3& bindAxis = skeleton->bind[ref].m[1];
        to.SetNormalized(input.m[1]);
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
        Quat a, b;
        const Matrix& reference = skeleton->world[ref];
        pose = skeleton->world[bone];
        a.FromMatrix(reference);
        b.FromMatrix(pose);
        q.Slerp(a, b, 0.5f);
    }
    r.SetRotation(q);
    Matrix relative;
    relative.SetProductTransposed(r, pose);
    relative.pos = skeleton->local[dest].pos;
    skeleton->Set(dest, relative);
}
