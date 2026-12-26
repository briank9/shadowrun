// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Tests a ray against a triangle.
// NAME: hkTriangleUtil_castRay
struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    __forceinline float dot3(const hkVector4& v) const {
        return x * v.x + y * v.y + z * v.z;
    }
};

// FUNCTION: 00a71190
hkBool Ray_IntersectTriangle(float& distance, float& u, float& v,
                             const hkVector4& origin, const hkVector4& direction,
                             const hkVector4& a, const hkVector4& b, const hkVector4& c,
                             bool cull)
{
    hkVector4 edge1, edge2, p, t, q;
    edge1.setSub(b, a);
    edge2.setSub(c, a);
    p.setCross(direction, edge2);
    float det = edge1.dot3(p);
    const float epsilon = 0.0001f;
    if (cull) {
        if (det < epsilon)
            return false;
    } else if (det > -epsilon && det < epsilon) {
        return false;
    }

    float inv = 1.0f / det;
    t.setSub(origin, a);
    u = t.dot3(p);
    if (u < 0.0f || u > det)
        return false;
    q.setCross(t, edge1);
    double valy = direction.y * q.y;
    v = (float)(direction.x * q.x + valy + direction.z * q.z);
    if (v < 0.0f || u + v > det)
        return false;

    distance = edge2.dot3(q) * inv;
    u *= inv;
    v *= inv;
    return true;
}
