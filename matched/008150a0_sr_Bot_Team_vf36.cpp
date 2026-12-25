// STATUS: MATCH
// NAME: sr::Bot_Team::Enter
// DOES: [AI] Begins the state: sets the value at offset 0x44 to 1.5 and the times at offsets 0x48 and 0x50 to a constant; virtual function 54 of sr::Bot_Team.
namespace gaia {
struct State_nullLower {
    char pad_0[0x44];
    void vf36();
};
}
namespace sr {
struct Bot_Team : gaia::State_nullLower {
    float field_44;
    double field_48;
    double field_50;
    void vf36();
};
}
// FUNCTION: 008150a0
void sr::Bot_Team::vf36() {
    field_44 = 1.5f;
    field_48 = -500.0;
    field_50 = -500.0;
    gaia::State_nullLower::vf36();
}
