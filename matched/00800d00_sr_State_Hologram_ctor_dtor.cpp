// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "hologram walks around" with its standard values.
// NAME: sr::State_Hologram::State_Hologram
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Max() { static Vec3 m(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return m; }
};

struct Range {
    float lo, hi;
    Range() : lo(0.0f), hi(0.0f) {}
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
struct State_Hologram : gaia::State {
    int field_40;
    char pad_44[0x50 - 0x44];
    bool field_50;
    Vec3 field_54;
    char pad_60[0x74 - 0x60];
    Range field_74;
    State_Hologram(int a);
};

// FUNCTION: 00800d00
State_Hologram::State_Hologram(int a) : gaia::State(a) {
    field_24 = 2;
    field_34 = 4;
    field_2c = 20000.0f;
    field_40 = 0;
    field_50 = true;
    field_54 = Vec3::Max();
    field_74.lo = 2.0f;
    field_74.hi = 5.0f;
}
}
