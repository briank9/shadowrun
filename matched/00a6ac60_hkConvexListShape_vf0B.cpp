// STATUS: 2.9%
// FLAGS: /O1 /Gy
struct Vec4 { float x, y, z, w; };
struct ChildShape {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10();
    virtual void getSupportingVertex(const Vec4& dir, Vec4& out) const;
};
struct hkConvexListShape {
    char pad[0x44];
    ChildShape** m_children;
    int m_numChildren;
    void vf0B(const Vec4& dir, Vec4& out) const;
};
// FUNCTION: 00a6ac60
void hkConvexListShape::vf0B(const Vec4& dir, Vec4& out) const {
    float maxDot = -3.402823466e+38f;
    int best = 0;
    for (int i = 0; i < m_numChildren; ++i) {
        Vec4 v;
        m_children[i]->getSupportingVertex(dir, v);
        float d = v.x * dir.x + v.y * dir.y + v.z * dir.z;
        if (d > maxDot) {
            out = v;
            maxDot = d;
            best = i;
        }
    }
    unsigned int* w = (unsigned int*)&out.w;
    *w = ((*w & 0xc0ffffffu) + (best << 8)) | 0x3f000000u;
}
