// STATUS: MATCH
// NAME: sr::State_Cover::~State_Cover
// DOES: [AI] Destroys the AI state for taking cover with its two timers.
namespace gaia {
struct State {
    char pad[0x3c];
    virtual ~State();
};
}
struct Member { char data[0x30]; ~Member(); };
namespace sr {
struct State_Cover : gaia::State {
    char pad[0x5c];
    Member first;
    Member second;
    virtual ~State_Cover();
};

// FUNCTION: 00801350
State_Cover::~State_Cover() {}
}
