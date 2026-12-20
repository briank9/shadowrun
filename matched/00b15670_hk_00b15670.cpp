// STATUS: PARTIAL 12.7%
// FUNCTION: 00b15670
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Tri {
    char pad_0[0x17];
    char isDoubleSided;
    char pad_18[8];
    Vec4 v[3]; // +0x20, +0x30, +0x40
};
struct OutObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int Count();                                      // +0x20
    virtual void v9(); virtual void v10();
    virtual void SetNormal(const Vec4* n, const Vec4* c);     // +0x2c
    virtual void SetPlane(const Vec4* p, int n, const Vec4* e); // +0x30
};
struct Manifold {
    unsigned short idx[4];
    unsigned char f8;
    unsigned char f9;
    unsigned char count;
    unsigned char fb;
    void Alt(OutObj* out, const Tri* tri, const float* mat);
    void Build(OutObj* out, const Tri* tri, const float* mat);
};
void Manifold::Build(OutObj* out, const Tri* tri, const float* mat) {
    if (tri->isDoubleSided != 0) {
        Alt(out, tri, mat);
        return;
    }
    idx[2] = 1;
    idx[3] = 2;
    idx[1] = 0;
    Vec4 tv[3];
    for (int i = 2; i >= 0; --i) {
        float x = tri->v[i].x, y = tri->v[i].y, z = tri->v[i].z;
        tv[i].x = mat[12] + z * mat[8] + x * mat[0] + y * mat[4];
        tv[i].y = mat[9] * z + mat[1] * x + mat[5] * y + mat[13];
        tv[i].z = z * mat[10] + x * mat[2] + mat[6] * y + mat[14];
        tv[i].w = 0.0f;
    }
    Vec4 e0, e1, n, plane;
    e0.x = tv[1].x - tv[0].x; e0.y = tv[1].y - tv[0].y; e0.z = tv[1].z - tv[0].z;
    e1.x = tv[2].x - tv[1].x; e1.y = tv[2].y - tv[1].y; e1.z = tv[2].z - tv[1].z;
    n.x = e0.y * e1.z - e0.z * e1.y;
    n.y = e1.x * e0.z - e0.x * e1.z;
    n.z = e1.y * e0.x - e0.y * e1.x;
    n.w = 0.0f;
    plane = tv[0];
    out->SetPlane(&plane, 1, &e0);
    Vec4 d;
    d.x = tv[1].x - tv[0].x; d.y = tv[1].y - tv[0].y; d.z = tv[1].z - tv[0].z;
    if (n.x * d.x + n.y * d.y + n.z * d.z < 0.0f) {
        n.x = -n.x; n.y = -n.y; n.z = -n.z; n.w = -n.w;
    }
    out->SetNormal(&n, &tv[0]);
    idx[0] = 0;
    f8 = 1;
    f9 = 3;
    int cnt = out->Count();
    if (cnt > 3) cnt = 0xff;
    count = (unsigned char)cnt;
    fb = 3;
}
