// STATUS: MATCH
// DOES: [Player] Creates the mission script action for players and characters with its standard values.
// NAME: sr::Action_Player::Action_Player
struct Action {
    virtual void update();
    char pad[0x58 - 4];
    Action(int);
    ~Action();
};
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};
extern Pair g_default;
struct State { State(); };
struct Action_Player : Action {
    int mode;
    int reserved;
    Pair pair;
    char gap[8];
    State state;
    void update();
    Action_Player(int);
};

// FUNCTION: 00825b70
Action_Player::Action_Player(int input) : Action(input) {
    mode = 0;
    pair.a = g_default.a;
    pair.b = g_default.b;
}
