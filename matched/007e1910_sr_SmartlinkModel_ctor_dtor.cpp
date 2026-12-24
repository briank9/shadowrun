// STATUS: MATCH
// DOES: [Magic] Creates the settings of the smartlink tech (number 16) with their standard values.
// NAME: sr::Smartlink::Model::Model
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    static const Vec3& Zero() { static Vec3 z(0.0f, 0.0f, 0.0f); return z; }
};
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}

    static const Vec2& One() { static Vec2 v(g_float_00f1b18c, g_float_00f1b18c); return v; }
};
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};
extern Pair g_pair;                              // 0x1277b08

struct WS {
    char* s;
    WS() : s(0) {}
    ~WS();
    WS& operator=(const char* p);                // 0x467930
};

namespace sr {
struct TechModel {
    char pad_4[0xb4];
    TechModel(int a);                            // 0x7e4500
    virtual ~TechModel();
};

struct SmartlinkModel : TechModel {
    float fb8, fbc, fc0, fc4, fc8, fcc;
    Pair p_d0;
    Vec2 v_d8;
    WS name;
    int fe4;
    float fe8, fec, ff0, ff4, ff8, ffc, f100, f104;
    Pair p_108;
    Pair p_110;
    Vec3 v_118;
    SmartlinkModel(int a);
    virtual ~SmartlinkModel();
};

// FUNCTION: 007e1910
SmartlinkModel::SmartlinkModel(int a) : TechModel(a)
{
    v_118 = Vec3::Zero();
    p_d0 = g_pair;
    v_d8 = Vec2::One();
    name = "j_l_eye";
    fe4 = 8;
    fe8 = 0.01f;
    fb8 = 0.05f;
    fc4 = 0.05f;
    ff0 = 0.01f;
    fec = 0.01f;
    ff4 = 0.01f;
    f100 = 0.0f;
    f104 = 0.0f;
    ff8 = 1.0f;
    ffc = 1.0f;
    fbc = 1.0f;
    fc0 = 1.0f;
    fc8 = 0.5f;
    fcc = 0.5f;
}
}
