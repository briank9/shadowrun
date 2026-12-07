// STATUS: MATCH
struct TimerLookup {
    char* GetHandleValue();
};

struct Timer {
    char pad_0[0x14];
    TimerLookup table;
    char pad_1[0x498 - 0x15];
    double mark;
    double ElapsedSinceMark();
};

// FUNCTION: 005cfdd0
double Timer::ElapsedSinceMark()
{
    if (mark == 0.0) {
        return 0.0;
    }
    char* h = table.GetHandleValue();
    return *(double*)(h + 0x30) - mark;
}
