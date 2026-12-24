// STATUS: MATCH
// DOES: [Math] Finds the point of a turned box that is nearest to a given point.
// NAME: OrientedBox_ClosestPoint
struct Vec3 { float x, y, z;
    Vec3& operator=(const Vec3& b) { x = b.x; y = b.y; z = b.z; return *this; }
};
struct Quat { float x, y, z, w; };
extern const float g_two; // 0xf1b194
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
__forceinline float Select(float test, float a, float b)
{
    if (test >= g_zero) return a;
    return b;
}

struct Box {
    Vec3 center;
    float pad;
    Quat orientation;
    Vec3 extent;
    void ClosestPoint(Vec3& p) const;
};

// FUNCTION: 004fdb80
void Box::ClosestPoint(Vec3& p) const {
    Matrix4x3 rotation(orientation);
    rotation.m[3] = center;
    const Vec3* m = rotation.m;
    Vec3 local;
    double projectedY0 = p.y * m[0].y;
    local.x = projectedY0 + p.x * m[0].x + p.z * m[0].z
            - m[3].x * m[0].x - m[3].y * m[0].y - m[3].z * m[0].z;
    double projectedY1 = p.y * m[1].y;
    local.y = projectedY1 + p.x * m[1].x + p.z * m[1].z
            - m[3].x * m[1].x - m[3].y * m[1].y - m[3].z * m[1].z;
    local.z = p.x * m[2].x + p.y * m[2].y + p.z * m[2].z
            - m[3].x * m[2].x - m[3].y * m[2].y - m[3].z * m[2].z;
    {
        float clipped = Select(local.x - extent.x, extent.x, local.x);
        local.x = Select(local.x + extent.x, clipped, -extent.x);
    }
    {
        float clipped = Select(local.y - extent.y, extent.y, local.y);
        local.y = Select(local.y + extent.y, clipped, -extent.y);
    }
    {
        float clipped = Select(local.z - extent.z, extent.z, local.z);
        local.z = Select(local.z + extent.z, clipped, -extent.z);
    }
    p.x = m[0].x * local.x + m[1].x * local.y + m[2].x * local.z + m[3].x;
    p.y = m[0].y * local.x + m[1].y * local.y + m[2].y * local.z + m[3].y;
    p.z = m[0].z * local.x + m[1].z * local.y + m[2].z * local.z + m[3].z;
}
