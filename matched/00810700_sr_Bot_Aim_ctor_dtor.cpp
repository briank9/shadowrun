// STATUS: MATCH
// NAME: sr::Bot_Aim::~Bot_Aim
// DOES: [Bots] Destroys the bot state for aiming, with its running path search.
struct Reference { void Release(); };
struct Subsystem { ~Subsystem(); };
struct State {
    virtual ~State();
    char pad[0x48 - 4];
};
struct Bot_Aim : State {
    Subsystem subsystem;
    char pad2[0xa0 - 0x49];
    Reference *ref;
    virtual ~Bot_Aim();
};

// FUNCTION: 00810700
Bot_Aim::~Bot_Aim() {
    if (ref) ref->Release();
}
