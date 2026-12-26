// STATUS: 100.0% MATCH
// DOES: [AI] Creates the bot behaviour for staying with the team with its standard values.
// NAME: sr::Bot_Team::Bot_Team
namespace gaia {
struct State {
    State(int a);
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24; int field_28; float field_2c; int field_30; int field_34;
    char pad_38[0x40 - 0x38];
};
}
struct Derived815050 : gaia::State {
    int field_40;
    Derived815050(int a);
};
// FUNCTION: 00815050
Derived815050::Derived815050(int a) : gaia::State(a) {
    field_24 = 2;
    field_34 = 4;
    field_2c = 1500.0f;
    field_40 = 0;
}
