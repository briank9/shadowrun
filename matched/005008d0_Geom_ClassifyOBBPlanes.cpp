// STATUS: MATCH
// DOES: [Rendering] Checks whether a turned box lies in the field of view.
// NAME: ViewVolume_TestBox
struct Quat { float x, y, z, w; };
extern const float g_two;
extern const float g_zero;
struct Matrix4x3 {
    float m[4][3];
    Matrix4x3(const Quat&);
};

__forceinline Matrix4x3::Matrix4x3(const Quat& q) {
    float two = g_two;
    float zero = g_zero;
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
    m[0][0] = xx + ww - yy - zz;
    m[1][0] = (xy - wz) * two;
    m[2][0] = (wy + zx) * two;
    m[0][1] = (wz + xy) * two;
    m[1][1] = ww - xx + yy - zz;
    m[2][1] = (yz - wx) * two;
    m[0][2] = (zx - wy) * two;
    m[1][2] = (wx + yz) * two;
    m[2][2] = ww - xx - yy + zz;
    m[3][0] = zero;
    m[3][1] = zero;
    m[3][2] = zero;
}

struct Vec3 { float x, y, z; };
struct Plane {
    Vec3 normal;
    float distance;
    float Distance(const Vec3&, const Matrix4x3&, const Vec3&) const;
};
struct Box {
    Vec3 center;
    float pad;
    Quat orientation;
    Vec3 extents;
};
struct PlaneGroup { Plane p[4]; };
struct Branch { unsigned short inside, outside; };
struct Frustum {
    int pad0;
    unsigned count;
    int pad8;
    const Plane* planes;
    int pad10;
    unsigned groupCount;
    int pad18;
    const PlaneGroup* groups;
    int pad20;
    const Branch* branches;
    bool Geom_ClassifyOBBPlanes(const Box&, const float&) const;
};

// FUNCTION: 005008d0
bool Frustum::Geom_ClassifyOBBPlanes(const Box& box, const float& offset) const
{
    const float zero = g_zero;
    Matrix4x3 m(box.orientation);
    const Vec3* e = &box.extents;
    const Plane* p = planes;
    const float bias = offset;
    __declspec(align(16)) float d[8];
    d[0] = p[0].Distance(box.center, m, *e) + bias;
    d[1] = p[1].Distance(box.center, m, *e) + bias;
    d[2] = p[2].Distance(box.center, m, *e) + bias;
    d[3] = p[3].Distance(box.center, m, *e) + bias;
    d[4] = p[4].Distance(box.center, m, *e) + bias;
    d[5] = p[5].Distance(box.center, m, *e) + bias;
    int mask = (d[0] >= zero ? 1 : 0) |
               (d[1] >= zero ? 2 : 0) |
               (d[2] >= zero ? 4 : 0) |
               (d[3] >= zero ? 8 : 0);
    mask &= (d[4] >= zero ? 1 : 0) |
            (d[5] >= zero ? 2 : 0) | 12;
    if (mask != 15) return false;

    unsigned i = 6;
    const unsigned n = count;
    while (i < n) {
        d[0] = p[i++].Distance(box.center, m, *e) + bias;
        d[1] = p[i++].Distance(box.center, m, *e) + bias;
        d[2] = p[i++].Distance(box.center, m, *e) + bias;
        d[3] = p[i++].Distance(box.center, m, *e) + bias;
        mask = (d[0] >= zero ? 1 : 0) |
               (d[1] >= zero ? 2 : 0) |
               (d[2] >= zero ? 4 : 0) |
               (d[3] >= zero ? 8 : 0);
        d[4] = p[i++].Distance(box.center, m, *e) + bias;
        mask |= d[4] >= zero ? 1 : 0;
        if (!mask) return false;
    }

    const unsigned total = groupCount;
    i = 0;
    if (i >= total) return true;
    const PlaneGroup* list = groups;
    while (i < total) {
        d[0] = list[i].p[0].Distance(box.center, m, *e) + bias;
        d[1] = list[i].p[1].Distance(box.center, m, *e) + bias;
        d[2] = list[i].p[2].Distance(box.center, m, *e) + bias;
        d[3] = list[i].p[3].Distance(box.center, m, *e) + bias;
        mask = (d[0] >= zero ? 1 : 0) |
               (d[1] >= zero ? 2 : 0) |
               (d[2] >= zero ? 4 : 0) |
               (d[3] >= zero ? 8 : 0);
        unsigned step;
        if (mask == 15) {
            step = branches[i].inside;
            if (!step) return true;
            i += step;
        } else {
            step = branches[i].outside;
            if (!step) return false;
            i += step;
        }
    }
    return true;
}
