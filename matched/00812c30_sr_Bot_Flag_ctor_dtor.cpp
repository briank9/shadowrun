// STATUS: 37.8% float constants use one XMM register and vtable store scheduled later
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
    float field44, field48, field4c, field50, field54;
    bool field58;
    float field5c;
    Bot_Flag(int);
    virtual ~Bot_Flag();
};

// FUNCTION: 00812c30
Bot_Flag::Bot_Flag(int id) : State(id) {
    field24 = 1;
    field34 = 1;
    field40 = false;
    field54 = -999999.0f;
    field58 = false;
    field2c = 900.0f;
    field5c = -10.0f;
    field50 = 15.0f;
    field48 = 15.0f;
    field4c = 0.4f;
    field44 = 4.0f;
}
}
