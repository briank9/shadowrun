// STATUS: MATCH
struct Message {
    char reserved[0x44];
    bool a;
    char padding[9];
    bool b;
};
struct Network {
    int reserved, state;
    void Read(bool&);
    void Write(bool&);
    void Receive(Message*);
    void Send(Message*);
    void SendOrQueue(Message*);
};

// FUNCTION: 00690210
void Network::SendOrQueue(Message* msg) {
    if (state == 2) {
        bool skip;
        Read(skip);
        if (!skip)
            Receive(msg);
    } else {
        bool skip = msg->a || msg->b;
        Write(skip);
        if (!skip)
            Send(msg);
    }
}
