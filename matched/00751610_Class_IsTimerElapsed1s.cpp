// STATUS: MATCH
struct TimerBase {
    char pad_0[0x30];
    double t30;
};
extern TimerBase* g_0126deec;

struct TimerClass {
    char pad_0[0x120];
    double t120;
    int Class_IsTimerElapsed1s();
};

// FUNCTION: 00751610
int TimerClass::Class_IsTimerElapsed1s() {
    if (g_0126deec->t30 - t120 < 1.0) {
        return 1;
    }
    return 0;
}
