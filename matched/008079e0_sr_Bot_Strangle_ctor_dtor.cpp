// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "cast Strangle" with its standard values.
// NAME: sr::Bot_Strangle::Bot_Strangle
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
struct Bot_Strangle : gaia::State {
    bool field_40;
    float field_44;
    float field_48;
    int field_4c;
    Range field_50;
    double field_60;
    char pad_68;
    bool field_69;
    int field_6c;
    char pad_70[0x80 - 0x70];
    Vec3 field_80;
    Bot_Strangle(int a);
};

// FUNCTION: 008079e0
Bot_Strangle::Bot_Strangle(int a) : gaia::State(a) {
    field_44 = 0.0f;
    field_50.b = 5.0f;
    field_50.a = 0.5f;
    field_34 = 2;
    field_48 = 20.0f;
    field_4c = 2;
    field_60 = 0.0;
    field_24 = 0;
    field_40 = false;
    field_2c = 1500.0f;
    field_80 = Vec3::Max();
    field_69 = false;
    field_6c = -1;
}
}
