// STATUS: 99.5% by bytes, 3 wrong rows (older version 99.6% and 5); left: operand order of a[0][1] * b[1][2]
// Fills one render item: object id, a value pair and a colour from GetParameters, time and frame time, white, then the
// matrices: identity, local-to-world * view-projection, local-to-world, and the position. Submits it if a callback is given.
// The mixed accessors in Project only steer cl's operand order; the math is one plain 4x3 * 4x4 product.
// DOES: [Rendering] Fills one render item: object id, parameters, time, colour, matrices and position, and submits it.
struct Vec2 { float x, y; };
struct Vec3 { float x, y, z; };
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
inline const Vec4& White() {
    static Vec4 c(1.0f, 1.0f, 1.0f, 1.0f);
    return c;
}
struct Clock { char pad[0x30]; double time, pad38, delta;
    float Time() const { return (float)time; }
    float Delta() const { return (float)delta; } };
extern Clock* g_clock; // 0x126deec
struct Row3 {
    float x, y, z;
    const float& operator[](int i) const { return (&x)[i]; }
    float Z() const { return z; }
};
struct Row4 {
    float x, y, z, w;
    const float& operator[](int i) const { return (&x)[i]; }
    float Z() const { return z; }
};
struct __declspec(align(16)) Mat44 {
    Row4 r[4];
    const Row4& Row(int i) const { return r[i]; }
    const Row4& operator[](int i) const { return r[i]; }
    const float& operator()(int i, int j) const { return r[i][j]; }
    float Get(int i, int j) const { return r[i][j]; }
    float GetP(int i, int j) const { return (*this)(i, j); }
};
struct Mat43 {
    Row3 r[4];
    const Row3& Row(int i) const { return r[i]; }
    const Row3& operator[](int i) const { return r[i]; }
    const float& operator()(int i, int j) const { return r[i][j]; }
    float Get(int i, int j) const { return r[i][j]; }
    float GetP(int i, int j) const { return (*this)(i, j); }
};
const Mat43& Identity(); // 0x5451f0

__forceinline void Project(Mat44& out, const Mat43& a, const Mat44& b) {
    { float& e = out.r[0].x; e = a[0][0] * b.Get(0,0) + a[0][1] * b.Get(1,0) + a[0][2] * b.Get(2,0); }
    { float& e = out.r[1].x; e = a[1][0] * b.Get(0,0) + a[1][1] * b.Get(1,0) + a[1][2] * b.Get(2,0); }
    out.r[2].x = a[2][0] * b.Get(0,0) + a[2][1] * b.Get(1,0) + a[2][2] * b.Get(2,0);
    { float& e = out.r[3].x; e = a[3][0] * b.Get(0,0) + a[3][1] * b.Get(1,0) + a[3][2] * b.Get(2,0) + b.Get(3,0); }
    out.r[0].y = a[0][0] * b.Get(0,1) + a[0][1] * b.Get(1,1) + a[0][2] * b.Get(2,1);
    out.r[1].y = b(0,1) * a[1][0] + b(1,1) * a[1][1] + b(2,1) * a[1][2];
    out.r[2].y = b(0,1) * a[2][0] + b(1,1) * a[2][1] + b(2,1) * a[2][2];
    out.r[3].y = b(0,1) * a[3][0] + b(1,1) * a[3][1] + b(2,1) * a[3][2] + b(3,1);
    out.r[0].z = b.Row(0)[2] * a.r[0].x + a.Row(0).y * b.GetP(1,2) + (double)(b.r[2].z * a.r[0].z);
    out.r[1].z = (double)(a[1][1] * b(1,2)) + a[1][0] * b(0,2) + a[1][2] * b(2,2);
    out.r[2].z = (double)(a[2][1] * b(1,2)) + a[2][0] * b(0,2) + a[2][2] * b(2,2);
    out.r[3].z = (double)(a[3][1] * b(1,2)) + a[3][0] * b(0,2) + a[3][2] * b(2,2) + b(3,2);
    out.r[0].w = a.GetP(0,0) * b.Get(0,3) + a(0,1) * b.Get(1,3) + a.GetP(0,2) * b.Row(2).w;
    out.r[1].w = a.GetP(1,0) * b.Get(0,3) + a(1,1) * b.Get(1,3) + a.GetP(1,2) * b.Row(2).w;
    out.r[2].w = a.GetP(2,0) * b.Get(0,3) + a(2,1) * b.Get(1,3) + a.GetP(2,2) * b.Row(2).w;
    out.r[3].w = a.GetP(3,0) * b.Get(0,3) + a(3,1) * b.Get(1,3) + a.GetP(3,2) * b.Row(2).w + b.Get(3,3);
}
struct __declspec(align(16)) Parameters {
    int pad0[0xd8/4];
    Vec2 pair;
    int padE0[0x10/4];
    Vec4 color;
    int pad100[0x58/4];
    Parameters(); // 0x56b0e0
    const Vec2& Pair() const { return pair; }
    const Vec4& Color() const { return color; }
    ~Parameters(); // 0x56b810
};
struct Obj;
struct Range {
    char pad[0x1c];
    int id;
    void SetId(int n) { id = n; }
    unsigned short* AddPoint(Obj*, int, const Vec2&); // 0x552720
    unsigned short* AddColor(Obj*, int, const Vec4&); // 0x552560
    unsigned short* AddVector(Obj*, int, const Vec4&); // 0x5525d0
    unsigned short* AddPosition(Obj*, int, const Vec3&); // 0x552640
    void SetIdentity(Obj*, const Mat43&); // 0x553040
    void SetProduct(Obj*, const Mat44&); // 0x553080
    void SetTransform(Obj*, const Mat43&); // 0x553060
};
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct Manager {
    V16(v0) V4(v1) V4(v2) V4(v3) virtual void v28(); virtual void v29(); virtual void v30();
    virtual void Submit(Obj*, Range*); // +0x7c
};
extern Manager* g_manager;
struct Callback {
    V16(v0) V16(v1) V4(v2) V4(v3) virtual void v40();
    virtual void Submit(Obj*, Range*); // +0xa4
};
struct Obj {
    V4(v0) virtual void v4(); virtual void v5();
    virtual void GetParameters(Parameters&);
    char pad4[0x54-4];
    Vec3 position;
    Mat43 transform;
    char pad90[0x1f4-0x90];
    int id;
    char pad1F8[0x220-0x1f8];
    Mat44* viewProjection;
    const Mat44& GetView() const { return *viewProjection; }
    const Mat43& GetTransform() const { return transform; }
    int GetId() const { return id; }
    void InitFromParamList(Range*, Callback*);
};
#undef V16
#undef V4

// FUNCTION: 00559370
void Obj::InitFromParamList(Range* range, Callback* callback)
{
    range->SetId(id);
    {
        Parameters params;
        GetParameters(params);
        range->AddPoint(this, 0x39, params.pair);
        range->AddColor(this, 0x3a, params.Color());
    }
    {
    Vec4 times;
    times.x = (float)g_clock->time;
    times.y = (float)g_clock->delta;
    times.z = 0.0f;
    times.w = 1.0f;
    range->AddVector(this, 0x10, times);
    }
    range->AddColor(this, 0xc, White());

    __declspec(align(16)) Mat43 local = GetTransform();
    Mat44 product;
    Project(product, local, *viewProjection);

    range->SetIdentity(this, Identity());
    range->SetProduct(this, product);
    range->SetTransform(this, local);
    range->AddPosition(this, 4, position);
    if (callback) {
        g_manager->Submit(this, range);
        callback->Submit(this, range);
    }
}
