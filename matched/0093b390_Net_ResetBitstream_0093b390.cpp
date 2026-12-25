// STATUS: MATCH
// DOES: [Network] Destroys a data stream of bits after setting it back.
struct Bitstream {
    void Reset();
    ~Bitstream();
};
struct Packet {
    int reserved[2];
    Bitstream stream;
    ~Packet();
};

// FUNCTION: 0093b390
Packet::~Packet() {
    stream.Reset();
}
