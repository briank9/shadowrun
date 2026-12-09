// STATUS: 97.1% only the post-call constant loads differ: original alternates xmm1/xmm0 and loads each constant one store early (State_* ctor rotation, as 00840c50); /fp:fast, /Ox, forceinline Setup() no change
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
    f5c = 8.0f;
    field_2c = 1010.0f;
    fa8 = 10.0;
    f48 = 3.402823466e+38F;
    fb0 = 5.0;
    field_24 = 2;
    field_34 = 3;
    f40 = 0;
    f97 = false;
    f98 = false;
    f9a = false;
    f9b = false;
    f58 = 3.0f;
    f96 = false;
    f80.a = 0.8f;
    f80.b = 3.0f;
}
}
