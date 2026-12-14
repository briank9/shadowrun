// STATUS: MATCH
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
