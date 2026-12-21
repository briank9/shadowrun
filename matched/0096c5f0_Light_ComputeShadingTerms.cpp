// STATUS: 85.6% 3144 vs 3141 bytes; b.Unit normalize, SetRotation ww/wz slots and result block register-cached local column (x vs y) differ
// Align a skeleton transform to two bone axes, then blend the resulting rotation.
#include <math.h>

struct Vec3 {
    float x;
    float y;
    float z;
    Vec3() {}
    Vec3(float a,float b,float c) : x(a),y(b),z(c) {}
    Vec3(const Vec3& v) : x(v.x),y(v.y),z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    float dot(const Vec3& b) const { return x*b.x + y*b.y + z*b.z; }
    void Unit(const Vec3& b) {
        float inv = 1.0f / sqrtf(b.dot(b));
        x = inv * b.x; y = inv * b.y; z = inv * b.z;
    }
};
struct Matrix4x3;
struct __declspec(align(16)) Quat {
    Vec3 v;
    float w;
    void FromUnitVectors(const Vec3&,const Vec3&);            // 006fc4b0
    void FromMatrix(const Matrix4x3&);                       // 00468cc0
    void Slerp(const Quat&, const Quat&, float);             // 007d1eb0
};
extern const float g_two;
struct __declspec(align(16)) Matrix4x3 {
    Vec3 m[4];
    __forceinline void SetRotation(const Quat&);
    __forceinline Vec3 Rotate(const Vec3& v) const {
        return Vec3(m[0].x*v.x + m[1].x*v.y + m[2].x*v.z,
                    m[0].y*v.x + m[1].y*v.y + m[2].y*v.z,
                    m[0].z*v.x + m[1].z*v.y + m[2].z*v.z);
    }
};

__forceinline void Matrix4x3::SetRotation(const Quat& q) {
    float two = g_two;
    const float xy = q.v.x * q.v.y;
    const float yz = q.v.z * q.v.y;
    const float zx = q.v.z * q.v.x;
    const float wx = q.w * q.v.x;
    const float wy = q.w * q.v.y;
    const float wz = q.w * q.v.z;
    const float ww = q.w * q.w;
    const float xx = q.v.x * q.v.x;
    const float yy = q.v.y * q.v.y;
    const float zz = q.v.z * q.v.z;
    m[0].x = xx + ww - yy - zz;
    m[1].x = (xy - wz) * two;
    m[2].x = (wy + zx) * two;
    m[0].y = (wz + xy) * two;
    m[1].y = ww - xx + yy - zz;
    m[2].y = (yz - wx) * two;
    m[0].z = (zx - wy) * two;
    m[1].z = (wx + yz) * two;
    m[2].z = ww - xx - yy + zz;
}

struct Skeleton {
    char pad[0x250];
    Matrix4x3* composed;
    int count;
    Matrix4x3* local;
    int capacity;
    Matrix4x3* model;
    void Set(int, const Matrix4x3&);                          // 00513630
    void Compose(int, int);                                  // 00516540
};
extern bool g_enabled;                                       // 01106a98

// FUNCTION: 0096c5f0
void Light_ComputeShadingTerms(Skeleton* skel,int first,int second,int third,int fourth,
                               const Matrix4x3& input)
{
    if (!g_enabled) return;
    Vec3 direction = skel->model[second].Rotate(skel->model[first].m[1]);
    // The two direction vectors reuse the vector parts of the later Slerp inputs.
    Quat a;
    Quat b;
    Quat rotation;
    a.v.Unit(input.m[1]);
    b.v.Unit(direction);
    rotation.FromUnitVectors(b.v,a.v);
    Matrix4x3 axes;
    Matrix4x3 local;
    axes.SetRotation(rotation);
    { float& q = local.m[0].x; q = input.m[0].x * axes.m[0].x + input.m[0].y * axes.m[1].x + input.m[0].z * axes.m[2].x; }
    local.m[1].x = input.m[1].x * axes.m[0].x + input.m[1].y * axes.m[1].x + input.m[1].z * axes.m[2].x;
    local.m[2].x = input.m[2].x * axes.m[0].x + input.m[2].y * axes.m[1].x + input.m[2].z * axes.m[2].x;
    local.m[0].y = input.m[0].x * axes.m[0].y + input.m[0].y * axes.m[1].y + input.m[0].z * axes.m[2].y;
    local.m[1].y = input.m[1].x * axes.m[0].y + input.m[1].y * axes.m[1].y + input.m[1].z * axes.m[2].y;
    local.m[2].y = input.m[2].x * axes.m[0].y + input.m[2].y * axes.m[1].y + input.m[2].z * axes.m[2].y;
    local.m[0].z = input.m[0].x * axes.m[0].z + input.m[0].y * axes.m[1].z + input.m[0].z * axes.m[2].z;
    local.m[1].z = input.m[1].x * axes.m[0].z + input.m[1].y * axes.m[1].z + input.m[1].z * axes.m[2].z;
    local.m[2].z = input.m[2].x * axes.m[0].z + input.m[2].y * axes.m[1].z + input.m[2].z * axes.m[2].z;
    local.m[3] = input.m[3];
    skel->Set(third,local);
    skel->Compose(third,-1);

    const Matrix4x3& base = skel->composed[first];
    local = skel->composed[third];
    a.FromMatrix(base);
    b.FromMatrix(local);
    rotation.Slerp(a,b,0.5f);
    axes.SetRotation(rotation);
    Matrix4x3 result;
    result.m[0].x = local.m[0].dot(axes.m[0]);
    result.m[1].x = local.m[0].dot(axes.m[1]);
    result.m[2].x = axes.m[2].x * local.m[0].x + axes.m[2].y * local.m[0].y + axes.m[2].z * local.m[0].z;
    result.m[0].y = local.m[1].x * axes.m[0].x + local.m[1].y * axes.m[0].y + local.m[1].z * axes.m[0].z;
    result.m[1].y = axes.m[1].dot(local.m[1]);
    result.m[2].y = axes.m[2].dot(local.m[1]);
    result.m[0].z = local.m[2].x * axes.m[0].x + local.m[2].y * axes.m[0].y + local.m[2].z * axes.m[0].z;
    result.m[1].z = axes.m[1].x * local.m[2].x + axes.m[1].y * local.m[2].y + axes.m[1].z * local.m[2].z;
    result.m[2].z = local.m[2].dot(axes.m[2]);
    result.m[3] = skel->local[fourth].m[3];
    skel->Set(fourth,result);
}
