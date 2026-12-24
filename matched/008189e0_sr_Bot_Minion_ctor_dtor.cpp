// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "summon a minion" with its standard values.
// NAME: sr::Bot_Minion::Bot_Minion
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};
struct Range {
    float a, b, c;
    bool d;
    Range() : a(1.0f), b(0.0f), c(-999999.0f), d(false) {}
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
struct Bot_Minion : gaia::State {
    Range field_40;
    char pad_50[0x59 - 0x50];
    bool field_59;
    bool field_5a;
    int field_5c;
    float field_60;
    Vec3 field_64;
    Bot_Minion(int a);
};

// FUNCTION: 008189e0
Bot_Minion::Bot_Minion(int a) : gaia::State(a) {
    field_24 = 0;
    field_34 = 2;
    field_40.a = 0.5f;
    field_40.b = 1.0f;
    field_2c = 1500.0f;
    field_60 = 0.0f;
    field_59 = false;
    field_64 = Vec3::Max();
    field_5a = false;
    field_5c = -1;
}
}
