// STATUS: MATCH
// DOES: [Bots] Creates a bot player.
// NAME: sr::botPlayer::botPlayer
namespace sr {
struct Player {
    Player(int);
    virtual ~Player();
    char pad[0x544];
};
struct BotState {
    int a, b, c, d, e, f;
    bool flag1, flag2, flag3, flag4;
    BotState();
};

inline BotState::BotState()
    : a(0), b(0), c(0), d(0), e(0), f(0),
      flag1(false), flag2(false), flag3(false), flag4(false) {}

struct botPlayer : Player {
    BotState state;
    botPlayer(int);
};

// FUNCTION: 008fb310
botPlayer::botPlayer(int id) : Player(id) {}
}
