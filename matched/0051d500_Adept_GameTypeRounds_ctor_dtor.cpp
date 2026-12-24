// STATUS: MATCH
// DOES: [Game modes] Creates a game type that is played in rounds.
// NAME: Adept::GameTypeRounds::GameTypeRounds
struct GameType {
    virtual ~GameType();
    GameType(int);
    char pad[0xA8 - 4];
};
struct GameTypeRounds : GameType {
    int fA8, fAC, fB0;
    bool fB4, fB5;
    int fB8, fBC, fC0, fC4, fC8;
    char pad2[0xE2 - 0xCC];
    bool fE2;
    double duration;
    GameTypeRounds(int);
};

// FUNCTION: 0051d500
GameTypeRounds::GameTypeRounds(int arg) : GameType(arg) {
    fAC = 0;
    fB0 = 0;
    fC8 = 0;
    fA8 = 0;
    fBC = 0;
    fB4 = false;
    fB5 = false;
    fB8 = 10;
    fC0 = 10;
    fE2 = false;
    duration = 10.0;
}
