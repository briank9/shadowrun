// STATUS: MATCH
// DOES: [Weapons] Counts down the time until the next shot and keeps what is left over for the next one.
struct Timer {
    char pad[0x42c];
    bool pending;
    char gap[0x438 - 0x42d];
    float remaining, carry;
    void Decay(float);
};

// FUNCTION: 00887840
void Timer::Decay(float dt) {
    if (!pending) return;
    pending = false;
    if (remaining != 0.0f) {
        remaining -= carry + dt;
        if (remaining < 0.0f) {
            carry = -remaining;
            remaining = 0.0f;
        } else carry = 0.0f;
    }
}
