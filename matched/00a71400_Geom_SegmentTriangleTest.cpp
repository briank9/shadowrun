// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Checks if a triangle has no usable area: two corners nearly equal or all three on one line.
// NAME: hkTriangleUtil_isDegenerate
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

// FUNCTION: 00a71400
hkBool isTriangleDegenerate(const hkVector4& a, const hkVector4& b, const hkVector4& c,
                            float tolerance)
{
    hkVector4 normalA, normalB;
    {
        hkVector4 ab, ac;
        ab.setSub(a, b);
        ac.setSub(a, c);
        normalA.setCross(ab, ac);
    }
    {
        hkVector4 ba, bc;
        ba.setSub(b, a);
        bc.setSub(b, c);
        normalB.setCross(ba, bc);
    }
    if (normalA.dot3(normalA) < tolerance || normalB.dot3(normalB) < tolerance)
        return true;

    hkVector4 edge1, edge2;
    edge1.setSub(a, b);
    edge2.setSub(c, b);
    float dot = edge1.dot3(edge2);
    float length1 = edge1.dot3(edge1);
    float length2 = edge2.dot3(edge2);
    float product = length1 * length2;
    float square = dot * dot;
    float determinant = product - square;
    if (determinant == 0.0f)
        return true;
    return false;
}
