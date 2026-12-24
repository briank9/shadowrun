// STATUS: MATCH
// DOES: [Network] Closes all connections of a port.
// NAME: Netlib::Trunk::Close
struct Reason {
    int value;
    Reason(int r) : value(r) {}
};
struct Port {
    char pad[0x174];
    int state;
    char pad2[0x97f8 - 0x178];
    bool active;
    char pad3[7];
    void notify(Reason);
    void reset();
};
struct PortTable {
    char pad[0x10];
    Port ports[18];
    bool active;
    int count;
    void init();
};

// FUNCTION: 00667220
void PortTable::init() {
    for (int i = 0; i < 18; ++i) {
        Port& p = ports[i];
        if (p.active) {
            if (p.state == 0)
                p.notify(17);
            p.reset();
        }
    }
    active = false;
    count = 0;
}
