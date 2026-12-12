// STATUS: MATCH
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
