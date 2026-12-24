// STATUS: MATCH
// DOES: [AI] Tells whether a point lies in one of the areas of a plan step.
// NAME: sr::interestingAreaOfOp::ContainsPoint
struct Entry {
    bool matches(void*, float);
};
struct __declspec(align(8)) Iterator {
    void* list;
    int index;
    Iterator(void* p) : list(p), index(0) { init(); }
    void init();
    Entry* current();
    void advance();
};
struct List {
    char pad[0x48];
    int entries;
    bool anyMatches(void*);
};

// FUNCTION: 0085a0c0
bool List::anyMatches(void* value)
{
    Iterator it(&entries);
    while (Entry* e = it.current()) {
        it.advance();
        if (e->matches(value, 0.0f))
            return true;
    }
    return false;
}
