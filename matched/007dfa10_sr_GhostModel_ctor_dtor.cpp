// STATUS: 86.0% only constant-load scheduling differs: original loads 1.0f into xmm0 and 9.6f into xmm1 before the vptr store; one movsd one store later
struct Pair {
    int a, b;
    Pair() {}
    Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};
extern Pair g_pair;                              // 0x1277b08

struct Vec3 {
    float x, y, z;
    Vec3() {}
};
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    static const Vec4& One() { static Vec4 v(1.0f, 1.0f, 1.0f, 1.0f); return v; }
};

namespace sr {
struct TableRef {
    int h;
    void ReleaseEntry();
    ~TableRef() { ReleaseEntry(); }
};

struct MagicModel {
    char pad_4[0xf4];
    MagicModel(int a);                           // 0x7e3c40
    virtual ~MagicModel();
};

struct GhostModel : public MagicModel {
    float f8, fc, f100, f104, f108, f10c, f110, f114, f118, f11c, f120, f124, f128;
    TableRef ref_12c;
    TableRef ref_130;
    TableRef ref_134;
    Pair p138;
    Pair p140;
    Pair p148;
    Vec3 v150;
    int pad15c;
    Vec4 v160;
    Vec4 v170;
    GhostModel(int a);
    virtual ~GhostModel();
};

// FUNCTION: 007dfa10
GhostModel::GhostModel(int a) : MagicModel(a)
{
    ref_12c.h = 0; ref_130.h = 0; ref_134.h = 0; p138.a = 0; p138.b = 0; p140.a = 0; p140.b = 0; p148.a = 0; p148.b = 0;
    { float& q = f104; q = 9.6f; }
    { float& q = f8; q = 1.0f; }
    { float& q = f108; q = 1.0f; }
    { float& q = f10c; q = 7.8 / f104; }
    { float& q = f110; q = 8.4000006 / f104; }
    { float& q = fc; q = 21.0f; }
    { float& q = f100; q = 0.3f; }
    { float& q = f11c; q = 8.4000006f; }
    { float& q = f120; q = 1.0f; }
    { float& q = f124; q = 6.6000004 / f11c; }
    { float& q = f128; q = 7.2000003 / f11c; }
    { float& q = f114; q = 3.5f; }
    { float& q = f118; q = 0.5f; }
    p138 = g_pair;
    p140 = g_pair;
    p140 = g_pair;
    v150.x = 0.0f; v150.y = 0.0f; v150.z = 0.0f;
    v160 = Vec4::One();
    v170 = Vec4::One();
}
}
