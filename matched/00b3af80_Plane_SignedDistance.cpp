// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the signed distance of a point to a plane given by a point and a normal.
// NAME: hkPlane_signedDistance_00b3af80
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};
struct Plane {
    Vec4 normal;
    const Vec4* origin;
    float SignedDistance(const Vec4& point) const;
};

// FUNCTION: 00b3af80
float Plane::SignedDistance(const Vec4& point) const
{
    const Vec4& base = *origin;
    Vec4 delta;
    delta.x = point.x - base.x;
    delta.y = point.y - base.y;
    delta.z = point.z - base.z;
    volatile float distance = normal.x * delta.x + normal.y * delta.y + normal.z * delta.z;
    return distance;
}
