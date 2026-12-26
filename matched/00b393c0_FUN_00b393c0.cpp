// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of the polytope of the overlap search: four corners and their triangles.
// NAME: hkPolytope_ctorTetrahedron
struct hkVector4 {
    float x, y, z, w;
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct Plane {
    hkVector4 c;    // +0x00
    hkVector4 a;    // +0x10
    hkVector4 b;    // +0x20
    int n;          // +0x30
    int pad[3];
    __forceinline void Set(const hkVector4& a_, const hkVector4& b_, const hkVector4& c_) { a = a_; b = b_; c = c_; n = 0; }
};
struct Grid {
    int pad_0[2];
    int type;       // +0x08
    int state;      // +0x0c
    int pad_10[4];
    Plane p[4];     // +0x20
    void InitCells();   // 0xb3a550
    void Setup(const hkVector4* a, const hkVector4* b, const hkVector4* c);
};

// FUNCTION: 00b393c0
void Grid::Setup(const hkVector4* a, const hkVector4* b, const hkVector4* c)
{
    type = 4;
    p[0].Set(a[0], b[0], c[0]);
    p[1].Set(a[1], b[1], c[1]);
    p[2].Set(a[2], b[2], c[2]);
    p[3].Set(a[3], b[3], c[3]);
    InitCells();
    state = 0;
}
