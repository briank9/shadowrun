// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Returns the point of a list of convex shapes that lies farthest in a direction, and stores which child shape it came from in the w component.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal dot3(const hkVector4& a) const { return z * a.z + (y * a.y + x * a.x); }
    __forceinline hkVector4& operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
    __forceinline void setInt24W(int v) { *(unsigned*)&w = ((*(unsigned*)&w & 0xc0ffffff) + (v << 8)) | 0x3f000000; }
};
struct ChildShape {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10();
    virtual void getSupportingVertex(const hkVector4& dir, hkVector4& out) const;
};
struct hkConvexListShape {
    char pad[0x44];
    ChildShape** m_children;
    int m_numChildren;
    void vf0B(const hkVector4& dir, hkVector4& out) const;
};
// FUNCTION: 00a6ac60
void hkConvexListShape::vf0B(const hkVector4& dir, hkVector4& out) const {
    hkReal maxDot = -3.40282e+38f; int best = 0;
    
    for (int i = 0; i < m_numChildren; ++i) {
        hkVector4 v;
        m_children[i]->getSupportingVertex(dir, v);
        hkReal d = v.dot3(dir);
        
        if (d > maxDot) {
            maxDot = d; best = i; out = v;
        }
    }
    out.setInt24W(best);
}
