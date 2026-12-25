// STATUS: MATCH
// Fills one render item: object id, a value pair and a colour from GetParameters, time and frame time, white, then the
// matrices: identity, local-to-world * view-projection, local-to-world, and the position. Submits it if a callback is given.
// The number of named references matters: cl orders the operands of the matrix product by symbol number, and
// the first row of the matrix must get the last three numbers of the first pack of 32.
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
struct Row3 { float x, y, z; };
struct Row4 {
    float x, y, z, w;
    const float& operator[](int i) const { return (&x)[i]; }
};
struct __declspec(align(16)) Mat44 {
    union { Row4 r[4]; float m[4][4]; };
    const Row4& operator[](int i) const { return r[i]; }
};
struct Mat43 {
    union { Row3 r[4]; float m[4][3]; };
};
const Mat43& Identity(); // 0x5451f0

__forceinline void Project(Mat44& out, const Mat43& a, const Mat44& b) {
    out.m[0][0] = a.m[0][1] * b[1][0] + a.m[0][0] * b[0][0] + a.m[0][2] * b[2][0];
    out.m[1][0] = a.m[1][1] * b[1][0] + a.m[1][0] * b[0][0] + a.m[1][2] * b[2][0];
    out.m[2][0] = a.m[2][1] * b[1][0] + a.m[2][0] * b[0][0] + a.m[2][2] * b[2][0];
    out.m[3][0] = a.m[3][1] * b[1][0] + a.m[3][0] * b[0][0] + a.m[3][2] * b[2][0] + b[3][0];
    out.m[0][1] = a.m[0][1] * b[1][1] + a.m[0][0] * b[0][1] + a.m[0][2] * b[2][1];
    out.m[1][1] = a.m[1][1] * b[1][1] + a.m[1][0] * b[0][1] + a.m[1][2] * b[2][1];
    out.m[2][1] = a.m[2][1] * b[1][1] + a.m[2][0] * b[0][1] + a.m[2][2] * b[2][1];
    out.m[3][1] = a.m[3][1] * b[1][1] + a.m[3][0] * b[0][1] + a.m[3][2] * b[2][1] + b[3][1];
    out.m[0][2] = a.m[0][1] * b[1][2] + a.m[0][0] * b[0][2] + a.m[0][2] * b[2][2];
    out.m[1][2] = a.m[1][1] * b[1][2] + a.m[1][0] * b[0][2] + a.m[1][2] * b[2][2];
    out.m[2][2] = a.m[2][1] * b[1][2] + a.m[2][0] * b[0][2] + a.m[2][2] * b[2][2];
    out.m[3][2] = a.m[3][1] * b[1][2] + a.m[3][0] * b[0][2] + a.m[3][2] * b[2][2] + b[3][2];
    out.m[0][3] = a.m[0][1] * b[1][3] + a.m[0][0] * b[0][3] + a.m[0][2] * b[2][3];
    out.m[1][3] = a.m[1][1] * b[1][3] + a.m[1][0] * b[0][3] + a.m[1][2] * b[2][3];
    out.m[2][3] = a.m[2][1] * b[1][3] + a.m[2][0] * b[0][3] + a.m[2][2] * b[2][3];
    out.m[3][3] = a.m[3][1] * b[1][3] + a.m[3][0] * b[0][3] + a.m[3][2] * b[2][3] + b[3][3];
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
        const Parameters& p = params;
        const Vec2& pair = p.pair;
        range->AddPoint(this, 0x39, pair);
        const Vec4& color = p.color;
        range->AddColor(this, 0x3a, color);
    }
    {
    Vec4 times;
    const Clock& clock = *g_clock;
    times.x = (float)clock.time;
    times.y = (float)clock.delta;
    times.z = 0.0f;
    times.w = 1.0f;
    range->AddVector(this, 0x10, times);
    }
    const Vec4& white = White();
    range->AddColor(this, 0xc, white);

    const Mat43& world = GetTransform();
    __declspec(align(16)) Mat43 local = world;
    Mat44 product;
    Project(product, local, *viewProjection);

    const Mat43& identity = Identity();
    const Vec3& pos = position;
    range->SetIdentity(this, identity);
    range->SetProduct(this, product);
    range->SetTransform(this, local);
    range->AddPosition(this, 4, pos);
    if (callback) {
        Manager* manager = g_manager;
        manager->Submit(this, range);
        callback->Submit(this, range);
    }
}
