// STATUS: MATCH
// DOES: [Map] Creates an empty area of a map.
// NAME: gaia::AreaOfOperation::AreaOfOperation
// gaia::AreaOfOperation ctor. EH map FuncInfo 0x1061308: base dtor 0x46dee0, +0xc/+0x10/+0x14/+0x9c/+0xa0 (0x40114f),
// +0x18 (0x4e62d0), +0x20 (0x4eaa00), +0x84 (0x59fda0), +0xa4 (0x4194b0), +0xac (0x59df70).
namespace gaia {
struct Base {
    int f4;
    int f8;
    Base(int v);                  // 0x46e410
    virtual ~Base();              // 0x46dee0
};
}
struct A { int v; A() : v(0) {} ~A(); };
struct B { int a, b; B() : a(0), b(0) {} ~B(); };
struct Obf { int enc; Obf(int v); ~Obf(); };
struct ObfE : Obf { ObfE() : Obf(0) {} };
struct Hnd { int v; Hnd(int x); };
struct HndE : Hnd { HndE() : Hnd(0xff) {} };
struct C { int al; int a, b, c, d, e; C() : a(0), b(0), c(0), d(0), e(0) {} ~C(); };
struct D { int a, b; D() : a(0), b(0) {} ~D(); };
struct E { int a, b; int p0; int c, d; int p1; int e, f, g, h, i;
           E() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0), i(0) {} ~E(); };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

namespace gaia {
struct AreaOfOperation : Base {
    A a0c, a10, a14;
    B b18;
    ObfE o20;
    int f24;
    Vec3 pos;
    HndE h[20];
    C c84;
    A a9c, aa0;
    D da4;
    E eac;
    AreaOfOperation(int v);
    virtual ~AreaOfOperation();
};

// FUNCTION: 005a0d30
AreaOfOperation::AreaOfOperation(int v) : Base(v)
{
    f24 = 0;
    pos = ZeroVec();
}
}
