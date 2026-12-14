// STATUS: 91.6% First double addition uses memory load then register add instead of movapd
struct Clock { char pad[0x30]; double now; };
extern Clock* clock;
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
            start = clock->now;
        ++depth;
    } else if (depth && --depth == 0) {
        double delta = clock->now - start;
        double a = delta;
        a += partial;
        delta += total;
        partial = a;
        total = delta;
    }
}
