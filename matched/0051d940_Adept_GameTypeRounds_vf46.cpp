// STATUS: MATCH
// NAME: Adept::GameTypeRounds::LeaveMatchInRound
// DOES: [Game modes] Leaves the match: clears its flags and goes back to the state 0.
// FUNCTION: 0051d940
namespace Adept {
struct GameType {
    void vf46();
};

struct GameTypeRounds : GameType {
    char pad_0[0xa8];
    int field_a8;
    void vf46();
};
}

void Adept::GameTypeRounds::vf46() {
    GameType::vf46();
    field_a8 = 0;
}
