// STATUS: MATCH
// DOES: [AI] Passes a request on to the character, at most once a second.
// NAME: AI_TryRequestOncePerSecond
struct PendingState {
    char pad[0x1e5];
    bool pending;
    void SetPendingParam(unsigned int param);
};

struct Timer {
    char pad0[0x30];
    double now;
    char pad1[0x1d8 - 0x38];
    PendingState* state;
    char pad2[0x338 - 0x1dc];
    double lastTick;
    bool TryTickInterval(unsigned int param);
};

// FUNCTION: 00770ed0
bool Timer::TryTickInterval(unsigned int param) {
    bool canTick = !state->pending && now - lastTick > 1.0;
    if (!canTick)
        return false;
    state->SetPendingParam(param);
    lastTick = now;
    return true;
}
