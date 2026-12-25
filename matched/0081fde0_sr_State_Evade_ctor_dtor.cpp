// STATUS: MATCH
// NAME: sr::State_Evade::~State_Evade
// DOES: [AI] Destroys the AI state for dodging, with its running path search.
struct Base { virtual ~Base(); char pad[0x50]; };
struct Member { void release(); };
struct State_Evade : Base {
    Member* member;
    virtual ~State_Evade();
};

// FUNCTION: 0081fde0
State_Evade::~State_Evade() {
    if (member)
        member->release();
}
