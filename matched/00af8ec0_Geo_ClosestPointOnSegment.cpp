// STATUS: MATCH (real Havok FPU addMul4 body: `hkReal r = hkReal(rs);` local copy of the scalar fixes the x87 dead-value pop order in the early-return branch)
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the point of a line segment nearest to a point; returns 8 for the start, 4 for the end and 0 for a point between.
// NAME: hkCollideTriangleUtil_closestPointOnSegment
typedef float hkReal;
typedef float hkSimdReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal t = hkReal(rs); x += t * a.x; y += t * a.y; z += t * a.z; w += t * a.w; }
    __forceinline hkSimdReal dot3(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
};

// FUNCTION: 00af8ec0
int Geo_ClosestPointOnSegment(const hkVector4& p, const hkVector4& a, const hkVector4& b, hkVector4& out)
{
    hkVector4 ap; ap.setSub4(p, a);
    hkVector4 ab; ab.setSub4(b, a);
    hkReal proj = ab.dot3(ap);
    hkReal lenSq = ab.dot3(ab);
    if (proj <= 0.0f) {
        out = a;
        return 8;
    }
    if (lenSq <= proj) {
        out.setAdd4(a, ab);
        return 4;
    }
    out = a;
    hkReal t = proj / lenSq;
    out.addMul4(t, ab);
    return 0;
}
