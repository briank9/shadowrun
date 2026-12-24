// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "charge with a melee attack" with its standard values.
// NAME: sr::State_Charge::State_Charge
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
struct State_Charge : gaia::State {
    float f40, f44, f48, f4c;
    struct TB { float a, b, t; bool f; TB() : a(1.0f), b(0.0f), t(-999999.0f), f(false) {} } f50;
    struct TC { float a, b, t; bool f; TC() : b(0.0f) { t = -999999.0f; f = false; } } f60;
    float f70, f74, f78, f7c;
    struct V3 { float x, y, z; void Set(float a, float b, float c) { x = a; y = b; z = c; } } f80;
    int pad_8c[3];
    bool f98;
    State_Charge(int a);
};

// FUNCTION: 0083f7a0
State_Charge::State_Charge(int a) : gaia::State(a) {
    f44 = 45.0f;
    f4c = 12.0f;
    f48 = 8.0f;
    f70 = 2.0f;
    f60.a = 0.0f;
    f80.x = 0.0f;
    f80.y = 0.0f;
    f98 = false;
    f40 = 1.0f;
    f50.a = 1.0f;
    f50.b = 3.0f;
    f80.z = 0.0f;
    f7c = 1.0f;
    field_24 = 1;
    field_34 = 2;
    field_2c = 1000.0f;
}
}
