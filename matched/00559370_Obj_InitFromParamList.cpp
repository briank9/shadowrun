// STATUS: 74.9% same length, parameter call registers and SSE2 dot-product instruction order differ
struct Vec2 { float x, y; };
struct Vec3 { float x, y, z; };
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
inline const Vec4& White() {
    static Vec4 c(1.0f, 1.0f, 1.0f, 1.0f);
    return c;
}
struct Clock { char pad[0x30]; double time, pad38, delta; };
extern Clock* g_clock; // 0x126deec
struct Mat44 { float v[16]; };
struct Mat43 {
    float v[12];
    __forceinline double Dot(int base, const Mat44& m, int col) const {
        return (double)v[base]*m.v[col] + (double)v[base+1]*m.v[4+col] + (double)v[base+2]*m.v[8+col];
    }
};
const Mat43& Identity(); // 0x5451f0

__forceinline void MultiplyColumn(int col, const Mat43& local, const Mat44& m, Mat44& product) {
    product.v[col] = (float)local.Dot(0, m, col);
    product.v[4+col] = (float)local.Dot(3, m, col);
    product.v[8+col] = (float)local.Dot(6, m, col);
    product.v[12+col] = (float)(local.Dot(9, m, col) + m.v[12+col]);
}

struct __declspec(align(16)) Parameters {
    int pad0[0xd8/4];
    Vec2 pair;
    int padE0[0x10/4];
    Vec4 color;
    int pad100[0x58/4];
    Parameters(); // 0x56b0e0
    ~Parameters(); // 0x56b810
};
struct Obj;
struct Range {
    char pad[0x1c];
    int id;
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
    void InitFromParamList(Range*, Callback*);
};
#undef V16
#undef V4

// FUNCTION: 00559370
void Obj::InitFromParamList(Range* range, Callback* callback)
{
    range->id = id;
    {
        Parameters params;
        GetParameters(params);
        range->AddPoint(this, 0x39, params.pair);
        range->AddColor(this, 0x3a, params.color);
    }
    Vec4 times;
    times.x = (float)g_clock->time;
    times.y = (float)g_clock->delta;
    times.z = 0.0f;
    times.w = 1.0f;
    range->AddVector(this, 0x10, times);
    range->AddColor(this, 0xc, White());

    __declspec(align(16)) Mat43 local = transform;
    __declspec(align(16)) Mat44 product;
    const Mat44& m = *viewProjection;
    MultiplyColumn(0, local, m, product);
    MultiplyColumn(1, local, m, product);
    MultiplyColumn(2, local, m, product);
    MultiplyColumn(3, local, m, product);

    range->SetIdentity(this, Identity());
    range->SetProduct(this, product);
    range->SetTransform(this, local);
    range->AddPosition(this, 4, position);
    if (callback) {
        g_manager->Submit(this, range);
        callback->Submit(this, range);
    }
}
