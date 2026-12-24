// STATUS: MATCH
// DOES: [Network] Tells the other machines not to give up on this one for a given time, for example while it loads.
// NAME: Netlib::NetworkManager::SendKeepAlive
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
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
    last = timeGetTime();
    count = 0;
    delay = value;
}
