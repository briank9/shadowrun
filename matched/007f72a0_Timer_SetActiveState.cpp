// STATUS: MATCH
// DOES: [Effects] Switches an emitter on or off; used by mission scripts.
// NAME: sr::srEmitter::SetActive
struct Clock {
    char reserved[0x30];
    double now;
};
extern Clock* g_clock;
extern float RandomDelay(int, int);

struct Timer {
    char reserved[0x18];
    double deadline;
    bool active;
    bool unused;
    bool triggered;
    char padding[0x1d];
    int minimum, maximum;
    void ResetRandomDelay();
    void SetActiveState(bool);
};

// FUNCTION: 007f72a0
void Timer::SetActiveState(bool enabled) {
    if (active != enabled) {
        active = enabled;
        triggered = false;
        if (enabled) {
            double now = g_clock->now;
            deadline = now + RandomDelay(minimum, maximum);
        } else {
            ResetRandomDelay();
        }
    }
}
