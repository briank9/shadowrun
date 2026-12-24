// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "go for the artifact" with its standard values.
// NAME: sr::Bot_Flag::Bot_Flag
namespace gaia {
struct State {
    State(int);
    virtual ~State();
    char pad[0x20];
    int field24, pad2;
    float field2c;
    int pad3, field34;
    char pad4[8];
};
}
namespace sr {
struct Bot_Flag : gaia::State {
    bool field40;
    float field44, field48;
    struct TA { float a, b, t; bool f; TA() : a(1.0f), b(0.0f), t(-999999.0f), f(false) {} } f4c;
    float field5c;
    Bot_Flag(int);
    virtual ~Bot_Flag();
};

// FUNCTION: 00812c30
Bot_Flag::Bot_Flag(int id) : State(id) {
    field24 = 1;
    field34 = 1;
    field40 = false;
    field2c = 900.0f;
    field5c = -10.0f;
    f4c.b = 15.0f;
    f4c.a = 0.4f;
    field48 = 15.0f;
    field44 = 4.0f;
}
}
