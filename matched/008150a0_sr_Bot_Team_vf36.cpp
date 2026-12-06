// STATUS: MATCH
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
