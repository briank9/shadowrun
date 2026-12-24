// STATUS: MATCH
// DOES: [Debug] Writes an entry of kind 0x1e with one number to the binary log.
// NAME: BinaryLog_WriteNumber1E
struct State {
    char pad[9];
    bool first, second, third;
    char pad2[0x60];
    int minimum;
};
struct Event {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void write(const void*, unsigned);
};
struct Net {
    State* state;
    int value;
    Event* begin(unsigned id);
    void send(Event*);
    void notify(int arg);
};

// FUNCTION: 00472390
void Net::notify(int arg) {
    if ((state->first || state->second || state->third) && value >= state->minimum) {
        Event* event = begin(0x1e);
        if (event) {
            int payload = arg;
            event->write(&payload, sizeof(payload));
        }
        send(event);
    }
}
