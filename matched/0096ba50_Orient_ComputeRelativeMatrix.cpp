// STATUS: 49.3% Quaternion bone alignment. Stack frame matches, normalization and both SSE2 matrix products differ (2970 vs 2968 bytes).
#include <math.h>

extern bool g_useRelative;                                     // 01106a98
extern const float g_two;                                      // 00f1b194
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void SetNormalized(const Vec3& v) {
        float s = 1.0f / v.Length();
        x = v.x * s; y = v.y * s; z = v.z * s;
    }
};
struct Matrix;
struct __declspec(align(16)) Quat : Vec3 {
    float w;
    void FromUnitVectors(const Vec3&, const Vec3&);              // 006fc4b0
    void FromMatrix(const Matrix&);                             // 00468cc0
    void Slerp(const Quat&, const Quat&, float);                 // 007d1eb0
};
struct __declspec(align(16)) Matrix {
    Vec3 m[3], pos;
    Matrix& operator=(const Matrix& v) {
        m[0] = v.m[0]; m[1] = v.m[1]; m[2] = v.m[2];
        pos = v.pos;
        return *this;
    }
    __forceinline void SetRotation(const Quat& q);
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
    m[0].x = xx + ww - yy - zz;
    m[1].x = (xy - zw) * two;
    m[2].x = (yw + xz) * two;
    m[0].y = (zw + xy) * two;
    m[1].y = ww - xx + yy - zz;
    m[2].y = (yz - xw) * two;
    m[0].z = (xz - yw) * two;
    m[1].z = (xw + yz) * two;
    m[2].z = ww - xx - yy + zz;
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
    Quat a, b;
    a.SetNormalized(input.m[1]);
    b.SetNormalized(skeleton->bind[ref].m[1]);
    q.FromUnitVectors(b, a);
    Matrix r;
    r.SetRotation(q);
    Matrix pose;
    pose.m[0].x = r.m[0].x * input.m[0].x + r.m[1].x * input.m[0].y + r.m[2].x * input.m[0].z;
    pose.m[1].x = r.m[0].x * input.m[1].x + r.m[1].x * input.m[1].y + r.m[2].x * input.m[1].z;
    pose.m[2].x = r.m[0].x * input.m[2].x + r.m[1].x * input.m[2].y + r.m[2].x * input.m[2].z;

    pose.m[0].y = r.m[0].y * input.m[0].x + r.m[1].y * input.m[0].y + r.m[2].y * input.m[0].z;
    pose.m[1].y = r.m[0].y * input.m[1].x + r.m[1].y * input.m[1].y + r.m[2].y * input.m[1].z;
    pose.m[2].y = r.m[0].y * input.m[2].x + r.m[1].y * input.m[2].y + r.m[2].y * input.m[2].z;

    pose.m[0].z = r.m[0].z * input.m[0].x + r.m[1].z * input.m[0].y + r.m[2].z * input.m[0].z;
    pose.m[1].z = r.m[0].z * input.m[1].x + r.m[1].z * input.m[1].y + r.m[2].z * input.m[1].z;
    pose.m[2].z = r.m[0].z * input.m[2].x + r.m[1].z * input.m[2].y + r.m[2].z * input.m[2].z;
    pose.pos = input.pos;
    skeleton->Set(bone, pose);
    skeleton->Compose(bone, -1);

    pose = skeleton->world[bone];
    a.FromMatrix(skeleton->world[ref]);
    b.FromMatrix(pose);
    q.Slerp(a, b, 0.5f);
    r.SetRotation(q);
    Matrix relative;
    {
        double p0xx = (double)r.m[0].x * pose.m[0].x;
        relative.m[0].x = p0xx + r.m[0].y * pose.m[0].y + r.m[0].z * pose.m[0].z;
    }
    {
        double p1xx = (double)r.m[1].x * pose.m[0].x;
        relative.m[1].x = p1xx + r.m[1].y * pose.m[0].y + r.m[1].z * pose.m[0].z;
    }
    {
        double p2xx = (double)r.m[2].x * pose.m[0].x;
        relative.m[2].x = p2xx + r.m[2].y * pose.m[0].y + r.m[2].z * pose.m[0].z;
    }

    {
        double p0yx = (double)r.m[0].x * pose.m[1].x;
        relative.m[0].y = p0yx + r.m[0].y * pose.m[1].y + r.m[0].z * pose.m[1].z;
    }
    {
        double p1yx = (double)r.m[1].x * pose.m[1].x;
        relative.m[1].y = p1yx + r.m[1].y * pose.m[1].y + r.m[1].z * pose.m[1].z;
    }
    {
        double p2yx = (double)r.m[2].x * pose.m[1].x;
        relative.m[2].y = p2yx + r.m[2].y * pose.m[1].y + r.m[2].z * pose.m[1].z;
    }

    {
        double p0zx = (double)r.m[0].x * pose.m[2].x;
        relative.m[0].z = p0zx + r.m[0].y * pose.m[2].y + r.m[0].z * pose.m[2].z;
    }
    {
        double p1zx = (double)r.m[1].x * pose.m[2].x;
        relative.m[1].z = p1zx + r.m[1].y * pose.m[2].y + r.m[1].z * pose.m[2].z;
    }
    {
        double p2zx = (double)r.m[2].x * pose.m[2].x;
        relative.m[2].z = p2zx + r.m[2].y * pose.m[2].y + r.m[2].z * pose.m[2].z;
    }
    relative.pos = skeleton->local[dest].pos;
    skeleton->Set(dest, relative);
}
