// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "patrol" with its standard values.
// NAME: sr::State_Patrol::State_Patrol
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
struct State_Ctor2 : gaia::State {
    float f40, f44;
    bool f48;
    float f4c, f50;
    int f54;
    State_Ctor2(int a);
    virtual ~State_Ctor2();
};
}

// FUNCTION: 00802f00
sr::State_Ctor2::State_Ctor2(int a) : gaia::State(a) {
    f40 = 0.0f;
    f44 = 0.0f;
    f4c = 0.0f;
    f50 = 0.0f;
    f48 = false;
    f54 = 0;
    field_24 = 1;
    field_34 = 2;
    field_2c = 1000.0f;
}
