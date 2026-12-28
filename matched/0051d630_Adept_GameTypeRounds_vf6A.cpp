// STATUS: MATCH
// DOES: [Game modes] Returns whether a round is running: state 3 or 4 (overtime).
// NAME: Adept::GameTypeRounds::IsRoundRunning
// FUNCTION: 0051d630
struct GameTypeRounds {
    unsigned char pad[0xa8];
    int state;
    int vf6A();
};
int GameTypeRounds::vf6A() {
    int s = state;
    if (s == 3 || s == 4) return 1;
    return 0;
}
