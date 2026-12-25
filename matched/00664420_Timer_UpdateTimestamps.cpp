// STATUS: MATCH
// DOES: [Core] Moves a clock on by the time since the last call, times its speed, while the clock is running.
struct Timestamp { int milliseconds, extra; };
void Now(Timestamp*);
struct Timer {
    char pad[0x10];
    Timestamp previous;
    int reserved;
    float rate, elapsed;
    int pad2;
    int active;
    void UpdateTimestamps();
};

// FUNCTION: 00664420
void Timer::UpdateTimestamps() {
    if (active) {
        Timestamp current;
        Now(&current);
        int delta = current.milliseconds - previous.milliseconds;
        elapsed = float(delta) * rate / 1000.0f + elapsed;
        previous = current;
    }
}
