// STATUS: MATCH
// DOES: [Scripts] Returns the time that remains of a stopwatch or a timer, without the time it was stopped.
// FLAGS: /O2 /Gy
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct Timer {
    double a; double b; double c; double d; double e; int n; char f;
    double Remaining();
};
// FUNCTION: 005cd450
double Timer::Remaining()
{
    if (n != 0) {
        if (f != 0) {
            double t = g_clock->now;
            return ((t - a) - c) - (t - d);
        }
    } else {
        if (f != 0) {
            return (g_clock->now - a) - c;
        }
    }
    return (e - a) - c;
}

