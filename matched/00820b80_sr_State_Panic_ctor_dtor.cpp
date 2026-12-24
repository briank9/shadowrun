// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "panic" with its standard values.
// NAME: sr::State_Panic::State_Panic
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
struct Mem0c0 {
    Mem0c0();   // 0xbd31a0
    ~Mem0c0();
    int d;
};
namespace sr {
struct State_Panic : gaia::State {
    int f40;
    int pad_44;
    double f48;
    int pad_50[2];
    float f58, f5c;
    struct TA { float a, b, t; bool f; TA() : a(1.0f), b(0.0f), t(-999999.0f), f(false) {} };
    TA f60, f70, f80;
    int pad_90;
    char pad_94[2];
    bool f96, f97, f98, f99, f9a, f9b;
    int pad_9c[3];
    double fa8;
    double fb0;
    int pad_b8[2];
    Mem0c0 fc0;
    State_Panic(int a);
};

// FUNCTION: 00820b80
State_Panic::State_Panic(int a) : gaia::State(a), f58(0.0f), f5c(0.0f) {
    field_24 = 2;
    field_34 = 3;
    f40 = 0;
    f97 = false;
    f98 = false;
    f9a = false;
    f9b = false;
    field_2c = 1010.0f;
    f48 = 3.402823466e+38F;
    f58 = 3.0f;
    f96 = false;
    f5c = 8.0f;
    fa8 = 10.0;
    fb0 = 5.0;
    f80.a = 0.8f;
    f80.b = 3.0f;
}
}
