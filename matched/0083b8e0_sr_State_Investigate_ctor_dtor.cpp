// STATUS: MATCH
// NAME: sr::State_Investigate::~State_Investigate
// DOES: [AI] Destroys the AI state for looking into a noise or sight, with its running path search.
struct Reference { void Release(); };
struct Subsystem { ~Subsystem(); };
struct State {
    virtual ~State();
    char pad[0x74 - 4];
};
struct State_Investigate : State {
    Subsystem subsystem;
    char pad2[0xb8 - 0x75];
    Reference *ref;
    virtual ~State_Investigate();
};

// FUNCTION: 0083b8e0
State_Investigate::~State_Investigate() {
    if (ref) ref->Release();
}
