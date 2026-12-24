// STATUS: MATCH
// DOES: [Player] Copies a 38-byte block of state from the source, stores two more values and clears the ready and dirty flags.
struct Payload { char data[36]; };
struct Block {
    char a, b;
    Payload payload;
    Block& operator=(const Block& o) { a = o.a; b = o.b; payload = o.payload; return *this; }
};
struct Source {
    char pad[0x44];
    Block block;
};
struct PlayerState {
    int id;
    bool ready;
    char gap[0x48 - 5];
    bool dirty;
    char pad[0x88 - 0x49];
    Block block;
    int x, y;
    void copy(const Source&, const int&, const int&);
};

// FUNCTION: 0042ed30
void PlayerState::copy(const Source& src, const int& first, const int& second) {
    dirty = false;
    block = src.block;
    x = first;
    y = second;
    ready = false;
}
