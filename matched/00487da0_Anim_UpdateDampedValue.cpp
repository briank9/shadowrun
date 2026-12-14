// STATUS: 82.1% Final stores of scaled delta and total are scheduled differently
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
    double scaled = delta * g_timeScale;
    total += scaled;
    delta = scaled;
    last = now;
}
