// STATUS: MATCH
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Peer {
    char pad[0x68];
    int state;
    void reset(int);
};
struct Network {
    char pad[0x2c1218];
    Peer* primary;
    Peer* secondary;
    char pad2[0x10];
    volatile unsigned long last;
    volatile int count;
    volatile int delay;
    void resetRetryState(int);
};

// FUNCTION: 006326c0
void Network::resetRetryState(int value) {
    if (primary && primary->state == 7)
        primary->reset(value);
    if (secondary && secondary->state == 7)
        secondary->reset(value);
    last = GetTickCount();
    count = 0;
    delay = value;
}
