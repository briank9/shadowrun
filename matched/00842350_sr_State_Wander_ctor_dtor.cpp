// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "walk around" with its standard values.
// NAME: sr::State_Wander::State_Wander
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 m(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return m; }
};

struct Range {
    float lo, hi;
    Range() : lo(0.0f), hi(0.0f) {}
};

struct Str {                   // ctor 0x586510, dtor 0x5865e0
    char d[0x2c];
    Str();
    ~Str();
};

namespace gaia {
struct State {
    State(int a);   // 0x5b7f20
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad_38[0x40 - 0x38];
};
}
namespace sr {
struct State_Wander : gaia::State {
    float field_40;
    Range field_44;
    Str field_4c;
    struct Z { int v; Z() : v(0) {} } field_78;
    Vec3 field_7c;
    float field_88;
    float field_8c;
    float field_90;
    float field_94;
    bool field_98;
    State_Wander(int a);
};

// FUNCTION: 00842350
State_Wander::State_Wander(int a) : gaia::State(a) {
    field_40 = 30.0f;
    field_44.lo = 0.0f;
    field_44.hi = 0.0f;
    field_8c = 0.0f;
    field_7c = Vec3::Zero();
    field_94 = 1.0f;
    field_90 = 0.7f;
    field_24 = 1;
    field_98 = true;
    field_34 = 0;
    field_2c = 1000.0f;
}
}
