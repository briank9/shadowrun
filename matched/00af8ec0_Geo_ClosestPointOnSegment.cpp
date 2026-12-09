// STATUS: 99.1% only the x87 stack-cleanup pops in the proj<=0 branch differ (fstp st3,st0.. vs st0,st2,st1,st0)
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void addMul4(hkReal t, const hkVector4& a) { x += t * a.x; y += t * a.y; z += t * a.z; w += t * a.w; }
    __forceinline hkReal dot3(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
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
