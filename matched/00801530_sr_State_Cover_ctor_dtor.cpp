// STATUS: 88.4% stores in source order via float& refs; only the State_* constant-load rotation differs (original alternates xmm1/xmm0, loads one store early; same as 00820b80/00840c50)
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
struct State_Cover : gaia::State {
    float f40;
    float f44;
    Rng r48;
    float f5c, f60, f64;
    Rng r68;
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
    { float& q = r48.a; q = 10.0f; }
    { float& q = field_2c; q = 1000.0f; }
    { float& q = r48.c; q = 3.0f; }
    { float& q = f40; q = 1.0f; }
    { float& q = r48.b; q = 0.5f; }
    { float& q = f94; q = 0.0f; }
    { float& q = f44; q = 0.0f; }
    field_24 = 2;
    field_34 = 0;
    f98 = false;
    { float& q = f60; q = 0.3926991f; }
    { float& q = f5c; q = 0.0f; }
    { float& q = r68.a; q = 0.19634955f; }
    { float& q = f64; q = 0.0f; }
    { float& q = f108; q = 0.0f; }
    { float& q = f10c; q = 0.0f; }
    { float& q = r68.c; q = 6.0f; }
    { float& q = r68.b; q = 0.2f; }
}
}
