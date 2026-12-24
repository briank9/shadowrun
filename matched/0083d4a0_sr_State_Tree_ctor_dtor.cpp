// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "plant a Tree of Life" with its standard values.
// NAME: sr::State_Tree::State_Tree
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
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& MaxVec() {
    static Vec3 s(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
    return s;
}
namespace sr {
struct State_Tree : gaia::State {
    Vec3 f40;
    struct TA { float a, b, t; bool f; TA() : a(1.0f), b(0.0f), t(-999999.0f), f(false) {} } f4c;
    float f5c;
    State_Tree(int a);
};

// FUNCTION: 0083d4a0
State_Tree::State_Tree(int a) : gaia::State(a) {
    field_24 = 2;
    field_34 = 1;
    f40 = MaxVec();
    field_2c = 1000.0f;
    f4c.b = 5.0f;
    f4c.a = 1.0f;
    f5c = 0.0f;
}
}
