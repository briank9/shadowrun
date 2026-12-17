// STATUS: 91.5% improved from 90.4% by J_((wz+xy)*two); remaining SSE2 operand roles
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 { float x, y, z;
    Vec3() {}
    Vec3(const Vec3& b) { x = b.x; y = b.y; z = b.z; }
    Vec3& operator=(const Vec3& b) { x = b.x; y = b.y; z = b.z; return *this; }
};
struct Quat { float x, y, z, w; };
extern const float g_two;
extern const float g_zero;
struct __declspec(align(16)) Matrix4x3 {
    Vec3 m[4];
    Matrix4x3() {}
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
    m[0].y = J_((wz + xy) * two);
    m[1].y = ww - xx + yy - zz;
    m[2].y = (yz - wx) * two;
    m[0].z = (zx - wy) * two;
    m[1].z = (wx + yz) * two;
    m[2].z = ww - xx - yy + zz;
}

struct Box {
    Vec3 center;
    float pad;
    Quat orientation;
    Vec3 extent;
};

struct Plane {
    Vec3 n;
    float d;
    float Distance(const Box& b) const;
};

// FUNCTION: 004f95b0
float Plane::Distance(const Box& b) const {
    Matrix4x3 rot(b.orientation);
    Matrix4x3 inv;
    inv.m[0].x = rot.m[0].x; inv.m[0].y = rot.m[1].x; inv.m[0].z = rot.m[2].x;
    inv.m[1].x = rot.m[0].y; inv.m[1].y = rot.m[1].y; inv.m[1].z = rot.m[2].y;
    inv.m[2].x = rot.m[0].z; inv.m[2].y = rot.m[1].z; inv.m[2].z = rot.m[2].z;
    Vec3 p(b.center);
    float cx = -p.x;
    inv.m[3].x = cx * inv.m[0].x - p.y * inv.m[1].x - p.z * inv.m[2].x;
    inv.m[3].y = cx * inv.m[0].y - p.y * inv.m[1].y - p.z * inv.m[2].y;
    inv.m[3].z = cx * inv.m[0].z - p.y * inv.m[1].z - p.z * inv.m[2].z;
    Vec3 l;
    l.x = n.x * inv.m[0].x + n.y * inv.m[1].x + n.z * inv.m[2].x;
    l.y = n.x * inv.m[0].y + n.y * inv.m[1].y + n.z * inv.m[2].y;
    l.z = n.x * inv.m[0].z + n.y * inv.m[1].z + n.z * inv.m[2].z;
    float ld = d - inv.m[3].x * l.x - inv.m[3].y * l.y - inv.m[3].z * l.z;
    Vec3 a = b.extent;
    Vec3 c = b.extent;
    float zero = g_zero;
    if (l.x > zero) a.x = -a.x; else c.x = -c.x;
    if (l.y > zero) a.y = -a.y; else c.y = -c.y;
    if (l.z > zero) a.z = -a.z; else c.z = -c.z;
    float r = c.y * l.y + c.x * l.x + c.z * l.z + ld;
    if (r < zero) return r;
    r = a.y * l.y + a.x * l.x + a.z * l.z + ld;
    if (r > zero) return r;
    return zero;
}
