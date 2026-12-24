// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "fly into a rage" with its standard values.
// NAME: sr::State_Berserk::State_Berserk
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
struct State_Berserk : gaia::State {
    bool f40, f41, f42, f43, f44, f45, f46, f47;
    bool f48; char pad_49[3];
    struct TA { float a, b, t; bool f; TA() : a(1.0f), b(0.0f), t(-999999.0f), f(false) {} } f4c;
    struct TB { float a, b, t; bool f; TB() { t = -999999.0f; f = false; } } f5c;
    float f6c, f70, f74, f78;
    State_Berserk(int a);
};

// FUNCTION: 00822720
State_Berserk::State_Berserk(int a) : gaia::State(a) {
    f41 = false;
    f42 = false;
    f43 = false;
    f45 = false;
    f44 = false;
    f46 = false;
    f47 = false;
    f40 = false;
    field_24 = 2;
    field_34 = 3;
    field_2c = 10000.0f;
    f70 = 1.0f;
    f74 = 1.0f;
    f78 = 5.0f;
    f5c.a = 1.0f;
    f6c = 0.0f;
    f5c.b = 10.0f;
    f48 = true;
}
}
