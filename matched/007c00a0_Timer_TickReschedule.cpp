// STATUS: MATCH
// DOES: [Network] Updates the files that come from LIVE once a second, and starts again an hour after they are done.
struct Clock { double now(); };
extern Clock* g_clock;
struct Action { int state; void run(); };
struct Timer {
    double next, reset;
    Action action;
    void tick();
};

// FUNCTION: 007c00a0
void Timer::tick() {
    double time = g_clock->now();
    if (time >= reset && action.state == 2) {
        reset = time + 3600.0;
        action.state = 0;
        action.run();
    }
    if (time >= next && action.state != 2) {
        next = time + 1.0;
        action.run();
    }
}
