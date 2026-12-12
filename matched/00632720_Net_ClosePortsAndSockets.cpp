// STATUS: 20.9% Compiler uses countdown loop instead of unsigned top-tested loop
// FLAGS: /O1 /Gy
struct Port {
    char data[0xab010];
    bool active;
    char reserved[15];
    void Close();
};
struct Network {
    char reserved[0x15198];
    Port ports[4];
    char padding[24];
    unsigned low, high;
    void* handle;
    void Reset(int);
    void ClosePortsAndSockets();
};

// FUNCTION: 00632720
void Network::ClosePortsAndSockets() {
    for (unsigned i = 0; i < 4; ++i) {
        if (ports[i].active)
            ports[i].Close();
    }
    if ((low != 0 || high != 0x80000000) && handle)
        Reset(0);
}
