// STATUS: MATCH
// DOES: [Network] Creates the empty LIVE session of a match with its queue of waiting players.
struct State {
    char reserved[0x74];
    State();
    ~State();
};
struct Signal { Signal(); };
struct Event {
    bool active;
    unsigned kind, count;
    State state;
    Signal signal;
    Event();
};

// FUNCTION: 006892e0
Event::Event() : kind(4) {
    active = false;
    count = 0;
}
