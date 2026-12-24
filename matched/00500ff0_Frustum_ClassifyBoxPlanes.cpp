// STATUS: MATCH
// DOES: [Rendering] Builds the planes of a box that hides things when the box is in view.
// NAME: Occluder_BuildIfVisible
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
struct Frustum {
    int pad[2];
    const Plane* planes;
};
struct Box {
    Vec3 center;
    float pad;
    Quat orientation;
    Vec3 extents;
    bool ComputeClipPlanes(void*, void*);
    int Frustum_ClassifyBoxPlanes(void*, const Frustum&, int, void*, const float&);
};

// FUNCTION: 00500ff0
int Box::Frustum_ClassifyBoxPlanes(void* a, const Frustum& f, int, void* b, const float& offset)
{
    const float zero = g_zero;
    Matrix4x3 m(orientation);
    const Vec3* e = &extents;
    const Plane* p = f.planes;
    const float bias = offset;
    __declspec(align(16)) float d[8];
    d[0] = p[0].Distance(center, m, *e) + bias;
    d[1] = p[1].Distance(center, m, *e) + bias;
    d[2] = p[2].Distance(center, m, *e) + bias;
    d[3] = p[3].Distance(center, m, *e) + bias;
    d[4] = p[4].Distance(center, m, *e) + bias;
    d[5] = p[5].Distance(center, m, *e) + bias;
    int mask = (d[0] >= zero ? 1 : 0) |
               (d[1] >= zero ? 2 : 0) |
               (d[2] >= zero ? 4 : 0) |
               (d[3] >= zero ? 8 : 0);
    mask &= (d[4] >= zero ? 1 : 0) |
            (d[5] >= zero ? 2 : 0) | 12;
    if (mask == 15 && ComputeClipPlanes(a, b))
        return 1;
    return 0;
}
