// STATUS: MATCH
// DOES: [Math] Works out the upright box around a turned box.
// NAME: Box_FromTurnedBox
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

struct Vec3 { float x, y, z;
    float LengthSquared() const { return x*x + y*y + z*z; }
    Vec3& operator=(const Vec3& b) { x = b.x; y = b.y; z = b.z; return *this; }
};
template<class T> __forceinline T Tn(T x){return x?x:x;}
struct Quat { float x, y, z, w; };
extern const float g_two;
struct __declspec(align(16)) Matrix4x3 {
    Vec3 m[4];
    Matrix4x3(const Quat&);
};

__forceinline Matrix4x3::Matrix4x3(const Quat& q) {
    float two = g_two;
    const float xy = q.x * q.y;
    const float yz = q.z * q.y;
    const float zx = q.z * q.x;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float ww = q.w * q.w;
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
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

extern const float g_zero; // 0xf1b18c
extern const float g_epsilon; // 0xf1b174
struct OrientedBox {
    Vec3 center;
    float radius;
    Quat orientation;
    Vec3 extent;
};

struct Bounds {
    Vec3 min, max;
    Bounds(const OrientedBox& box);
};

// FUNCTION: 004e5c50
Bounds::Bounds(const OrientedBox& box) {
    const Vec3& e = box.extent;
    float length = box.extent.LengthSquared();
    float delta = length - g_zero;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    if (*(float*)&bits <= g_epsilon) {
        float r = box.radius;
        min.x = box.center.x - r;
        max.x = box.center.x + r;
        min.y = box.center.y - r;
        max.y = box.center.y + r;
        min.z = box.center.z - r;
        max.z = Tn((double)box.center.z) + r;
        return;
    }

    Matrix4x3 rotation(box.orientation);
    rotation.m[3] = box.center;
    const Vec3* m = rotation.m;
    double yx = (float)fabs(m[1].x) * e.y;
    float x = yx + (float)fabs(m[0].x) * e.x + (float)fabs(m[2].x) * e.z;
    min.x = m[3].x - x;
    max.x = m[3].x + x;
    double yy = (float)fabs(m[1].y) * e.y;
    float y = yy + (float)fabs(m[0].y) * e.x + (float)fabs(m[2].y) * e.z;
    min.y = m[3].y - y;
    max.y = m[3].y + y;
    double yz = (float)fabs(m[1].z) * e.y;
    float z = yz + (float)fabs(m[0].z) * e.x + (float)fabs(m[2].z) * e.z;
    min.z = m[3].z - z;
    max.z = m[3].z + z;
}
