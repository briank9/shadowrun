// STATUS: MATCH
// DOES: [Combat] Returns which part of a time has passed since its start; 0 when it is not running or over.
struct Clock { double Now(); };
extern Clock *timer;
struct Timer {
    char pad[0x990];
    double start;
    float duration;
    double Fraction();
};

// FUNCTION: 007a9580
double Timer::Fraction() {
    if (duration == 0.0f) return 0;
    double elapsed = timer->Now() - start;
    if (elapsed > duration) {
        start = 0;
        elapsed = 0;
    }
    return elapsed / duration;
}
