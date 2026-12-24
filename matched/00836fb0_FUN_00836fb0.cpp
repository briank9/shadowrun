// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "fight" with its standard values.
// NAME: sr::State_Combat::State_Combat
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
struct State_Ctor3 : gaia::State {
    float f40, f44;
    bool f48, f49;
    State_Ctor3(int a);
    virtual ~State_Ctor3();
};
}

// FUNCTION: 00836fb0
sr::State_Ctor3::State_Ctor3(int a) : gaia::State(a) {
    field_2c = 1000.0f;
    f40 = 15.0f;
    field_24 = 0;
    f48 = false;
    field_34 = 3;
    f44 = -1000.0f;
    f49 = true;
}
