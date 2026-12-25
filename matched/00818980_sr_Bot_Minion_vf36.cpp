// STATUS: MATCH
// NAME: sr::Bot_Minion::Enter
// DOES: [AI] Begins the state and clears the flag at offset 0x58; virtual function 54 of sr::Bot_Minion.
namespace gaia {
struct State_nullLower {
    void vf36();
    char pad_0[0x58];
};
}
namespace sr {
struct Bot_Minion : gaia::State_nullLower {
    void vf36();
    char field_58;
};
}
// FUNCTION: 00818980
void sr::Bot_Minion::vf36() {
    gaia::State_nullLower::vf36();
    field_58 = 0;
}
