// STATUS: 33.3% vptr store is placed last in ours (original stores it right after the base call); not solved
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
struct Bot_B : gaia::State {
    float field40, field44, field48;
    bool field4c;
    float field50;
    Bot_B(int);
    virtual ~Bot_B();
};

// FUNCTION: 0080b400
Bot_B::Bot_B(int id) : State(id) {
    field48 = -999999.0f;
    field4c = false;
    field2c = 2000.0f;
    field44 = 8.0f;
    field40 = 0.5f;
    field24 = 1;
    field34 = 1;
    field50 = -999.0f;
}
}
