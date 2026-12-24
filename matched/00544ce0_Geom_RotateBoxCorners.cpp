// STATUS: MATCH
// DOES: [Rendering] Checks whether a turned box lies outside, partly or fully inside the field of view.
// NAME: Frustum_TestBox
extern const float g_two;                                 // 0xf1b194
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct __declspec(align(16)) Mat43 {
  float m[12];
  __forceinline void Set(const Quat& q, const Vec3& pos) {
    float two = g_two;
    float xy = q.x * q.y;
    float zy = q.z * q.y;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0] = xx + ww - yy - zz;
    m[3] = (xy - wz) * two;
    m[6] = (zx + wy) * two;
    m[1] = (wz + xy) * two;
    m[4] = ww - xx + yy - zz;
    m[7] = (zy - wx) * two;
    m[2] = (zx - wy) * two;
    m[5] = (wx + zy) * two;
    m[8] = ww - xx - yy + zz;
    float x = pos.x;
    float y = pos.y;
    float z = pos.z;
    m[9] = x;
    m[10] = y;
    m[11] = z;
  }
};


struct __declspec(align(16)) Plane {
    Vec3 n;
    float d;
    __forceinline Plane Transformed(const Mat43& inv) const {
        const float* m = inv.m;
        Plane o;
        o.n.x = n.x * m[0] + n.y * m[3] + n.z * m[6];
        o.n.y = n.x * m[1] + n.y * m[4] + n.z * m[7];
        o.n.z = n.x * m[2] + n.y * m[5] + n.z * m[8];
        o.d = d - m[9] * o.n.x - m[10] * o.n.y - m[11] * o.n.z;
        return o;
    }
    __forceinline float Distance(const Vec3& v) const {
        return n.y * v.y + n.x * v.x + n.z * v.z + d;
    }
};

struct OrientedBox;
struct Volume {
    char pad0[0x2c];
    OrientedBox* inside;
    char pad30[0x190-0x30];
    Plane planes[5];
};
struct OrientedBox {
    char pad0[0x40];
    Vec3 center;
    float radius;
    Quat orientation;
    Vec3 extent;
    int RotateBoxCorners(Volume* v);
};

// FUNCTION: 00544ce0
int OrientedBox::RotateBoxCorners(Volume* v) {
    Mat43 transform;
    transform.Set(orientation, center);
    const float* m = transform.m;
    float cx = center.x;
    Mat43 inv;
    inv.m[0] = m[0]; inv.m[1] = m[3]; inv.m[2] = m[6];
    inv.m[3] = m[1]; inv.m[4] = m[4]; inv.m[5] = m[7];
    inv.m[6] = m[2]; inv.m[7] = m[5]; inv.m[8] = m[8];
    { float& q = inv.m[9]; q = -cx * m[0] - m[10] * m[1] - m[11] * m[2]; }
    { float& q = inv.m[10]; q = -cx * m[3] - m[10] * m[4] - m[11] * m[5]; }
    { float& q = inv.m[11]; q = -cx * m[6] - m[10] * m[7] - m[11] * m[8]; }
    int result = 0;
    const Plane* src = v->planes;
    for (int i = 0; i < 5; ++i, ++src) {
        Plane p = src->Transformed(inv);
        const Vec3& l = p.n; const float& ld = p.d;
        Vec3 nearPoint, farPoint;
        if (l.x > 0.0f) {
            nearPoint.x = -extent.x;
            farPoint.x = extent.x;
        } else {
            nearPoint.x = extent.x;
            farPoint.x = -extent.x;
        }
        if (l.y > 0.0f) {
            nearPoint.y = -extent.y;
            farPoint.y = extent.y;
        } else {
            nearPoint.y = extent.y;
            farPoint.y = -extent.y;
        }
        if (l.z > 0.0f) {
            nearPoint.z = -extent.z;
            farPoint.z = extent.z;
        } else {
            nearPoint.z = extent.z;
            farPoint.z = -extent.z;
        }
        if (p.Distance(nearPoint) > 0.0f) return 2;
        if (p.Distance(farPoint) > 0.0f) result = 1;
    }
    if (!result) v->inside = this;
    return result;
}
