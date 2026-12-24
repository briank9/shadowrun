// STATUS: MATCH
// DOES: [Math] Checks whether a point lies inside a turned box.
// NAME: OrientedBox_ContainsPoint
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

struct Vec3 { float x, y, z;
    Vec3& operator=(const Vec3& b) { x = b.x; y = b.y; z = b.z; return *this; }
};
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

struct Box {
    Vec3 center;
    float pad;
    Quat orientation;
    Vec3 extent;
    int Collision_OBBOverlapTest(const Vec3& p) const;
};

// FUNCTION: 004fd7a0
int Box::Collision_OBBOverlapTest(const Vec3& p) const {
    Matrix4x3 rotation(orientation);
    rotation.m[3] = center;
    const Vec3* m = rotation.m;
    Vec3 local;
    local.x = p.x * m[0].x + p.y * m[0].y + p.z * m[0].z
            - m[3].x * m[0].x - m[3].y * m[0].y - m[3].z * m[0].z;
    local.y = p.x * m[1].x + p.y * m[1].y + p.z * m[1].z
            - m[3].x * m[1].x - m[3].y * m[1].y - m[3].z * m[1].z;
    double projectedY = (double)p.y * m[2].y;
    local.z = projectedY + p.x * m[2].x + p.z * m[2].z
            - m[3].x * m[2].x - m[3].y * m[2].y - m[3].z * m[2].z;
    if ((float)fabs(local.x) <= extent.x && (float)fabs(local.y) <= extent.y && (float)fabs(local.z) <= extent.z)
        return 1;
    return 0;
}
