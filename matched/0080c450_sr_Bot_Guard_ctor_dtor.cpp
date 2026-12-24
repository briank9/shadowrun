// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "guard a place" with its standard values.
// NAME: sr::Bot_Guard::Bot_Guard
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};
struct Vec2 { float x, y; Vec2() : x(0.0f), y(0.0f) {} };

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
struct Bot_Guard : gaia::State {
    float field_40;
    Vec2 field_44;
    Vec3 field_4c;
    char pad_58[8];
    float field_60;
    float field_64;
    Bot_Guard(int a);
};

// FUNCTION: 0080c450
Bot_Guard::Bot_Guard(int a) : gaia::State(a) {
    field_24 = 1;
    field_34 = 0;
    field_4c = Vec3::Max();
    field_40 = 0.0f;
    field_44.y = 0.0f;
    field_44.x = 0.0f;
    field_60 = 0.0f;
    field_2c = 1000.0f;
    field_64 = -100.0f;
}
}
