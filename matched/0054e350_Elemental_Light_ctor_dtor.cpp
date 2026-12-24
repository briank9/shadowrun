// STATUS: MATCH
// DOES: [Lights] Creates a light with its standard values.
// NAME: Elemental::Light::Light
extern const float kZero, kOne;  // 0xf1b18c, 0xf1b190

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float X, float Y) : x(X), y(Y) {}
    static const Vec2& Zero() { static Vec2 v(kZero, kZero); return v; }
};

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float X, float Y, float Z, float W) : x(X), y(Y), z(Z), w(W) {}
    void operator=(const Vec4& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
    }
    static const Vec4& Origin() { static Vec4 v(0, 0, 0, 1); return v; }
    static const Vec4& Zero() { static Vec4 v(kZero, kZero, kZero, kZero); return v; }
};

struct Matrix {
    float m[4][4];
    void Identity() {
        float zero = kZero, one = kOne;
        m[1][0] = zero; m[2][0] = zero; m[3][0] = zero;
        m[0][1] = zero; m[2][1] = zero; m[3][1] = zero;
        m[0][2] = zero; m[1][2] = zero; m[3][2] = zero;
        m[0][3] = zero; m[1][3] = zero; m[2][3] = zero;
        m[0][0] = one; m[1][1] = one; m[2][2] = one; m[3][3] = one;
    }
};

template<class T> struct Array {
    T* data;
    int count;
    Array() : data(0), count(0) {}
    ~Array();
};
struct Entry { int a, b; };
struct Ref {
    unsigned handle;
    Ref() : handle(0) {}
    ~Ref();
};
struct String {
    wchar_t* p;
    String() : p(0) {}
    ~String();
};
struct Target {
    unsigned handle;
    Target() : handle(0) {}
};
struct Counters {
    int a, b, c, d, e, f, g, h;
    Counters() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {}
};

namespace Elemental {
struct Light;
struct Manager {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9();
    virtual void Register(Light*);
};
extern Manager* g_manager;

struct Base {
    Base(int);  // 0x565850
    virtual ~Base();  // 0x565ae0
    virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16();
    virtual void vf17(); virtual void vf18(); virtual void vf19(); virtual void vf20();
    virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26();
    virtual void Update();
    char pad4[0x84-4];
    unsigned flags;
    char pad88[0x150-0x88];
};

struct Light : Base {
    int state;
    char pad154[0x170-0x154];
    Vec4 pointA, pointB, vectorA, vectorB, color;
    Vec2 range;
    float f1c8, f1cc, f1d0, f1d4, f1d8, f1dc, f1e0, f1e4, f1e8, f1ec;
    int kind;
    Array<String> names;
    Array<int> first;
    Array<unsigned> second;
    Array<Entry> entries;
    char pad214[0x220-0x214];
    Matrix transform;
    float scale;
    int f264;
    char pad268[0x4b0-0x268];
    Ref refA, refB, refC;
    Target target;
    String nameA, nameB, nameC;
    float x, y, z;
    char pad4d8[8];
    Vec4 v4e0, v4f0, v500, v510;
    Vec2 v520;
    Array<int> data;
    float step, elapsed;
    Counters counters;
    Ref refD;
    int index;
    bool b560, b561, b562;
    Light(int);
    virtual ~Light();
};

// FUNCTION: 0054e350 ??0Light@Elemental@@QAE@H@Z
Light::Light(int arg) : Base(arg), v4f0(1, 1, 0, 0), v510(0, 0, 0, 1)
{
    pointA = Vec4::Origin();
    pointB = Vec4::Origin();
    vectorA = Vec4(0, 0, 0, 0);
    vectorB = Vec4(0, 0, 0, 0);
    v4e0 = Vec4::Zero();
    v520 = Vec2::Zero();
    v500 = Vec4::Zero();
    state = 0;
    b561 = false;
    f1c8 = 1;
    scale = 1;
    transform.Identity();
    flags |= 0x10000;
    step = 1.0f / 30.0f;
    x = -1; y = -1; z = -1;
    f1e4 = 0.5f;
    index = -1;
    elapsed = 0;
    b560 = false;
    f1d4 = 1;
    f1e8 = 0;
    f1d8 = 1;
    f1dc = 1;
    f1e0 = 0;
    b562 = false;
    f264 = 0;
    f1cc = 1;
    range.x = 10000;
    range.y = 10000;
    color = Vec4(1, 1, 1, 1);
    f1d0 = 1;
    f1ec = 1;
    kind = 2;
    g_manager->Register(this);
    flags = (flags & ~0x10) | 8;
    Base* base = this;
    base->Update();
}
}
