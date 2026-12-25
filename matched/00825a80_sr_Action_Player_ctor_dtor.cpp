// STATUS: MATCH
// NAME: sr::Action_Player::~Action_Player
// DOES: [Scripts] Destroys the script action for players with its script value.
namespace gaia {
struct Action {
    virtual ~Action();
};
}
struct StringPair { ~StringPair(); };
namespace sr {
struct Action_Player : gaia::Action {
    char pad[0x6c];
    StringPair member;
    virtual ~Action_Player();
};

// FUNCTION: 00825a80
Action_Player::~Action_Player()
{
}
}
