// STATUS: MATCH
extern void NetLock_Enter();
extern void NetLock_Leave();
extern void RenderAudio();

struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

// FUNCTION: 00711dc0
void Audio_RenderAndShutdown() {
    NetLock lock;
    RenderAudio();
}
