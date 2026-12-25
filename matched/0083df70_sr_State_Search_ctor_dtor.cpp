// STATUS: MATCH
// NAME: sr::State_Search::~State_Search
// DOES: [AI] Destroys the AI state for searching an opponent, with its running path search.
struct Base { virtual ~Base(); char pad[0x44]; };
struct Member { void release(); };
struct State_Search : Base {
    Member* member;
    virtual ~State_Search();
};

// FUNCTION: 0083df70
State_Search::~State_Search() {
    if (member)
        member->release();
}
