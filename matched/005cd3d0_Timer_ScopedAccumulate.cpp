// STATUS: MATCH
struct Clock { char pad[0x30]; double now; };
extern Clock* clock;
inline double Now() { return clock->now; }
__forceinline double AddD(double a, double b) { return a + b; }
struct Timer {
    char pad[8];
    double total, partial, start;
    int gap[2];
    int depth;
    bool enabled;
    void accumulate(bool);
};

// FUNCTION: 005cd3d0
void Timer::accumulate(bool enter) {
    if (!enabled)
        return;
    if (enter) {
        if (!depth)
            start = Now();
        ++depth;
    } else if (depth && --depth == 0) {
        double delta = Now() - start;
        partial = AddD(delta, partial);
        total = AddD(delta, total);
    }
}
