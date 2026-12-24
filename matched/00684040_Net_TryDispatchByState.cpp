// STATUS: MATCH
// DOES: [Network] Reads or writes the race of a player; an unset one takes one bit.
// NAME: Bitstream_SerializeRace
struct Message {
    char reserved[0x44];
    unsigned tag;
};
struct Network {
    int reserved, state;
    void Read(bool&);
    void Write(bool&);
    void Receive(Message*);
    void Send(Message*);
    void TryDispatchByState(Message*);
};

// FUNCTION: 00684040
void Network::TryDispatchByState(Message* msg) {
    if (state == 2) {
        bool skip;
        Read(skip);
        if (!skip)
            Receive(msg);
    } else {
        bool skip = msg->tag == 0x80000000;
        Write(skip);
        if (!skip)
            Send(msg);
    }
}
