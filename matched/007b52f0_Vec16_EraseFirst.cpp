// STATUS: MATCH (from twin 007b69a0)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Combat] Removes entries that are older than a given time from a list of timed values.
// NAME: TimedValues_RemoveOld_007b52f0
#define _SECURE_SCL 0
#include <vector>
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct Timer {
    double start;
    float value;
    Timer& operator=(const Timer& other) {
        start = other.start;
        value = other.value;
        return *this;
    }
};
struct Timers {
    char data[0xba8];
    std::vector<Timer> timers;
    void pruneExpired(const float&);
};

// FUNCTION: 007b52f0
void Timers::pruneExpired(const float& duration) {
    std::vector<Timer>::iterator it = timers.begin();
    while (it != timers.end()) {
        if (g_clock->now > duration + it->start)
            it = timers.erase(it);
        else
            ++it;
    }
}
