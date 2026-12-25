// STATUS: MATCH
// NAME: sr::TechUpdate::TechUpdate
// DOES: [Network] Creates an update for tech items with empty marks for all 32 players.
#include <string.h>
struct Base {
    virtual void Invoke();
    Base(int, int, int, int, int);
    char pad[0x278 - 4];
};
struct TechUpdate : Base {
    char header[10];
    char entries[32][10];
    int counts[32];
    virtual void Invoke();
    TechUpdate(int, int, int, int);
};

// FUNCTION: 00982f10
TechUpdate::TechUpdate(int a, int b, int c, int d)
    : Base(9, a, b, c, d) {
    memset(header, 0, sizeof header);
    for (int i = 0; i < 32; ++i) {
        counts[i] = 0;
        memset(entries[i], 0, sizeof entries[i]);
    }
}
