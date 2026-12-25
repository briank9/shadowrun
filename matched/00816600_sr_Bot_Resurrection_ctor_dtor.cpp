// STATUS: MATCH
// NAME: sr::Bot_Resurrection::~Bot_Resurrection
// DOES: [Bots] Destroys the bot state for bringing teammates back to life, with its list.
namespace gaia {
struct State {
    virtual ~State();
};
}
struct NodeList { ~NodeList(); };
namespace sr {
struct Bot_Resurrection : gaia::State {
    char pad[0x5c];
    NodeList member;
    virtual ~Bot_Resurrection();
};

// FUNCTION: 00816600
Bot_Resurrection::~Bot_Resurrection()
{
}
}
