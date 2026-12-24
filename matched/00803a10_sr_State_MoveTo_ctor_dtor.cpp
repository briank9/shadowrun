// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "go to a place" with its standard values.
// NAME: sr::State_MoveTo::State_MoveTo
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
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
struct State_MoveTo : gaia::State {
    Vec3 field_40;
    float field_4c;
    State_MoveTo(int a);
};

// FUNCTION: 00803a10
State_MoveTo::State_MoveTo(int a) : gaia::State(a), field_40(Vec3::Max()) {
    field_2c = 2000.0f;
    field_24 = 1;
    field_34 = 2;
    field_4c = 1.5f;
}
}
