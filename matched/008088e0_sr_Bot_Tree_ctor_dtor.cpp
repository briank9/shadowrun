// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "cast Tree of Life" with its standard values.
// NAME: sr::Bot_Tree::Bot_Tree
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
struct Bot_Tree : gaia::State {
    Vec3 field_40;
    Range field_4c;
    float field_5c;
    Bot_Tree(int a);
};

// FUNCTION: 008088e0
Bot_Tree::Bot_Tree(int a) : gaia::State(a) {
    field_24 = 1;
    field_34 = 1;
    field_40 = Vec3::Max();
    field_2c = 1000.0f;
    field_4c.b = 5.0f;
    field_4c.a = 1.0f;
    field_5c = 0.0f;
}
}
