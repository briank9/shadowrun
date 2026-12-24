// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "watch where the opponent disappeared" with its standard values.
// NAME: sr::State_Cover::State_Cover
struct Member48 {
    Member48();   // 0xbd31a0
    ~Member48();
    int pad[0x30/4];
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
struct Rng {
    float a, b, c, d;
    bool f;
    Rng() : a(0.0f), b(1.0f), c(0.0f), d(-999999.0f), f(false) {}
};
struct Rng2 {
    float a;
    volatile float b;
    float c;
    float d;
    bool f;
    Rng2() : a(0.0f), b(1.0f), c(0.0f), d(-999999.0f), f(false) {}
};
struct State_Cover : gaia::State {
    float f40;
    float f44;
    Rng r48;
    float f5c, f60, f64;
    Rng2 r68;
    char pad_7c[0x94 - 0x7c];
    float f94;
    bool f98;
    Member48 m9c;
    Member48 mcc;
    char pad_fc[0x108 - 0xfc];
    float f108, f10c;
    State_Cover(int a);
};

// FUNCTION: 00801530
State_Cover::State_Cover(int a) : gaia::State(a), f44(0.0f), f5c(0.0f), f60(0.0f), f64(0.0f) {
    field_2c = 1000.0f;
    f40 = 1.0f;
    f94 = 0.0f;
    r48.a = 10.0f;
    r48.c = 3.0f;
    r48.b = 0.5f;
    f44 = 0.0f;
    field_24 = 2;
    field_34 = 0;
    f98 = false;
    { float& q = f60; q = 0.3926991f; }
    f5c = 0.0f;
    { float& q = r68.a; q = 0.19634955f; }
    f64 = 0.0f;
    f108 = 0.0f;
    f10c = 0.0f;
    r68.c = 6.0f;
    { float& q = (float&)r68.b; q = 0.2f; }
}
}
