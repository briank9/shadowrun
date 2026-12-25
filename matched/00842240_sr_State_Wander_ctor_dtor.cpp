// STATUS: MATCH
// NAME: sr::State_Wander::~State_Wander
// DOES: [AI] Destroys the AI state for walking around with its script value.
namespace gaia {
struct State {
    virtual ~State();
};
}
struct StringPair { ~StringPair(); };
namespace sr {
struct State_Wander : gaia::State {
    char pad[0x48];
    StringPair member;
    virtual ~State_Wander();
};

// FUNCTION: 00842240
State_Wander::~State_Wander()
{
}
}
