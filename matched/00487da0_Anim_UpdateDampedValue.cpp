// STATUS: MATCH (hoisted local s = g_timeScale and t = total before delta = delta * s; total = t + delta)
// DOES: [Core] Moves a clock on by the time since the last frame, within limits and at the speed of the game.
// NAME: FrameClock_Update
extern double getTime();
extern void queryFrequency();
extern double g_timeScale;
inline double clamp(double value, double low, double high)
{
    return value < low ? low : value > high ? high : value;
}
struct Timer {
    char pad[0x28];
    double last, total, rate, delta, minimum, maximum;
    void update();
};

// FUNCTION: 00487da0
void Timer::update()
{
    double now = getTime();
    queryFrequency();
    delta = now - last;
    double clamped = clamp(delta, minimum, maximum);
    delta = rate * clamped;
    double s = g_timeScale;
    double t = total;
    delta = delta * s;
    total = t + delta;
    last = now;
}
