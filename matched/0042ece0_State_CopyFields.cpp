// STATUS: MATCH
struct State {
    int reserved;
    char name[64];
    unsigned char kind;
    unsigned char flags;
    struct Payload { char bytes[36]; } payload;
    State(const State& other);
};

// FUNCTION: 0042ece0
State::State(const State& other) {
    name[0] = 0;
    kind = other.kind;
    flags = other.flags;
    payload = other.payload;
}
