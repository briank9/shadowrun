// STATUS: MATCH
// DOES: [Magic] Creates the settings of the Resurrection magic (number 6) with their standard values.
// NAME: sr::Resurrection::Model::Model
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};
extern Pair g_pair; // 0x1277b08

struct RefStr {
    char* p;
    RefStr() : p(0) {}
    ~RefStr();
};

struct TableRef {
    unsigned handle;
    TableRef() : handle(0) {}
    ~TableRef();
};

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct Range {
    float low, high;
    Range(float a, float b) : low(a), high(b) {}
};

namespace sr {
struct MagicModel {
    char pad4[0xf4];
    MagicModel(int a);
    virtual ~MagicModel();
};

struct ResurrectionModel : MagicModel {
    Pair p_f8, p100, p108, p110, p118, p120, p128;
    RefStr s130, s134;
    float f138, f13c, f140;
    int pad144, i148, i14c, i150, i154, i158;
    Vec3 v15c;
    float f168;
    Range r16c, r174, r17c, r184;
    float f18c, f190;
    TableRef ref194;
    Pair p198;
    ResurrectionModel(int a);
    virtual ~ResurrectionModel();
};

// FUNCTION: 007def20
ResurrectionModel::ResurrectionModel(int a)
    : MagicModel(a), v15c(1.0f, 0.0f, 1.0f),
      r16c(2.0f, 2.5f), r174(0.05f, 0.05f), r17c(2.0f, 2.0f), r184(0.1f, 0.2f)
{
    f138 = 5.0f;
    f140 = 3.1415927f;
    f13c = 2.0f;
    p_f8 = g_pair;
    p100 = g_pair;
    i14c = 20;
    f168 = 15.0f;
    i150 = 5;
    i154 = 1;
    f18c = 10.0f;
    f190 = 2.0f;
    i158 = 5;
    p110 = g_pair;
    p120 = g_pair;
    p128 = g_pair;
    p118 = g_pair;
    i148 = 5;
}
}
