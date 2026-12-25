// STATUS: MATCH
// NAME: sr::State_MoveToUncover::~State_MoveToUncover
// DOES: [AI] Destroys the AI state for leaving cover, with its running path search.
struct Base { virtual ~Base(); char pad[0x54]; };
struct Member { void release(); };
struct State_MoveToUncover : Base {
    Member* member;
    virtual ~State_MoveToUncover();
};

// FUNCTION: 00837530
State_MoveToUncover::~State_MoveToUncover() {
    if (member)
        member->release();
}
