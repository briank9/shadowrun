// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 4 of the object to zero, copies 38 bytes from the given record (offset 0x44) to the object (offset 0x44) and returns the object.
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
