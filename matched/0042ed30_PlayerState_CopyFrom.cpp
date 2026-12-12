// STATUS: 85.6% Source pointer advances by 0x56 instead of 0x46 during the 36-byte payload copy
struct Chunk { char data[16]; };
struct Tail { char data[20]; };
struct Payload {
    Chunk a;
    Tail b;
    Payload& operator=(const Payload& src) { a = src.a; b = src.b; return *this; }
};
struct Source {
    char pad[0x44];
    char a, b;
    Payload payload;
};
struct PlayerState {
    int id;
    bool ready;
    char gap[0x48 - 5];
    bool dirty;
    char pad[0x88 - 0x49];
    char a, b;
    Payload payload;
    int x, y;
    void copy(const Source&, const int&, const int&);
};

// FUNCTION: 0042ed30
void PlayerState::copy(const Source& src, const int& first, const int& second) {
    dirty = false;
    a = src.a;
    b = src.b;
    payload = src.payload;
    x = first;
    y = second;
    ready = false;
}
