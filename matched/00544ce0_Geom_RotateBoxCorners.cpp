// STATUS: 93.0% plane transform and distance dot product register allocation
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
    __forceinline void Transform(const Plane& p, const Mat43& inv) {
        const float* m = inv.m;
        n.x = p.n.x * m[0] + p.n.y * m[3] + p.n.z * m[6];
        double y = p.n.y * m[4];
        n.y = y + p.n.x * m[1] + p.n.z * m[7];
        n.z = p.n.y * m[5] + p.n.x * m[2] + p.n.z * m[8];
        d = p.d - m[9] * n.x - m[10] * n.y - m[11] * n.z;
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
    inv.m[9] = -cx * m[0] - m[10] * m[1] - m[11] * m[2];
    inv.m[10] = -cx * m[3] - m[10] * m[4] - m[11] * m[5];
    inv.m[11] = -cx * m[6] - m[10] * m[7] - m[11] * m[8];
    int result = 0;
    const Plane* src = v->planes;
    for (int i = 0; i < 5; ++i, ++src) {
        Plane p;
        p.Transform(*src, inv);
        Vec3 nearPoint, farPoint;
        if (p.n.x > 0.0f) {
            nearPoint.x = -extent.x;
            farPoint.x = extent.x;
        } else {
            nearPoint.x = extent.x;
            farPoint.x = -extent.x;
        }
        if (p.n.y > 0.0f) {
            nearPoint.y = -extent.y;
            farPoint.y = extent.y;
        } else {
            nearPoint.y = extent.y;
            farPoint.y = -extent.y;
        }
        if (p.n.z > 0.0f) {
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
