// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "take cover" with its standard values.
// NAME: sr::State_TakeCover::State_TakeCover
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
struct State_TakeCover : gaia::State {
    float f40, f44, f48, f4c, f50;
    bool f54, f55, f56;
    struct TC { float a, b, t; bool f; TC() : b(0.0f) { a = 1.0f; t = -999999.0f; f = false; } } f58;
    float f68, f6c, f70, f74, f78, f7c;
    double d80, d88, d90;
    bool f98, f99, f9a;
    State_TakeCover(int a);
};

// FUNCTION: 00840c50
State_TakeCover::State_TakeCover(int a) : gaia::State(a) {
    f4c = 0.0f;
    f7c = 0.0f;
    f40 = 0.2f;
    f44 = 0.2f;
    f48 = 5.0f;
    f78 = 0.0f;
    f6c = 8.0f;
    f68 = 6.0f;
    d80 = -999.0;
    d88 = -999.0;
    f54 = false;
    f98 = false;
    f55 = false;
    f56 = false;
    f9a = false;
    d90 = 0.0;
    field_24 = 1;
    field_34 = 2;
    f70 = 6.0f;
    f74 = 4.0f;
    f50 = 1.0f;
    field_2c = 1000.0f;
}
}
