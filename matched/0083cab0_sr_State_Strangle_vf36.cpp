// STATUS: MATCH
// NAME: sr::State_Strangle::Enter
// DOES: [AI] Begins the state and clears the flag at offset 0x60; virtual function 54 of sr::State_Strangle.
namespace gaia {
struct State_nullLower {
    void vf36();
    char pad_0[0x58];
};
}
namespace sr {
struct State_Strangle : gaia::State_nullLower {
    void vf36();
    char pad_58[8];
    char field_60;
};
}
// FUNCTION: 0083cab0
void sr::State_Strangle::vf36() {
    gaia::State_nullLower::vf36();
    field_60 = 0;
}
