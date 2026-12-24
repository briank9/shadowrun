// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "aim" with its standard values.
// NAME: sr::State_Aim::State_Aim
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
};

struct Member48 {
    Member48();   // 0xbd31a0
    char pad[0x30];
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
    char pad_38[0x48 - 0x38];
};
}
namespace sr {
struct State_Aim : gaia::State {
    Member48 field_48;
    Vec3 field_78;
    char pad_84[0xa0 - 0x84];
    float field_a0;
    float field_a4;
    State_Aim(int a);
};

// FUNCTION: 008024e0
State_Aim::State_Aim(int a) : gaia::State(a) {
    field_2c = 1000.0f;
    field_24 = 0;
    field_34 = 1;
    field_a0 = 1.0f;
    field_a4 = 3.0f;
    field_78 = Vec3::Zero();
}
}
