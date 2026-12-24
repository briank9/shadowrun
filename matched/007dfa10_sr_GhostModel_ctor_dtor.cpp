// STATUS: MATCH
// DOES: [Magic] Creates the settings of the Smoke magic (number 4) with their standard values.
// NAME: sr::Ghost::Model::Model
template<class T> inline T J_(T x){ return x ? x : x; }
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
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
    TableRef() : h(0) {}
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
    f8 = J_(1.0f);
    f104 = 9.6f;
    { float& q = f108; q = 1.0f; }
    { float& q = f10c; q = (double)7.8f / f104; }
    { float& q = f110; q = (double)8.400001f / f104; }
    fc = 21.0f;
    f100 = 0.3f;
    f11c = 8.4000006f;
    { float& q = f120; q = 1.0f; }
    { float& q = f124; q = (double)6.6000004f / f11c; }
    f128 = (double)7.2000003f / f11c;
    f114 = 3.5f;
    { float& q = f118; q = 0.5f; }
    p138 = g_pair;
    p140 = g_pair;
    p140 = g_pair;
    v150.x = 0.0f; v150.y = 0.0f; v150.z = 0.0f;
    v160 = Vec4::One();
    v170 = Vec4::One();
}
}
