// STATUS: MATCH
// DOES: [Network] Returns whether the party may start something new: without a party always, else only as its leader and when nothing is waiting.
struct Time { Time(); unsigned ticks, pad; };
extern Time now();
struct Session {
    char pad[0x68];
    int active;
    char pad2[0x1148 - 0x6C];
    int pending;
    char pad3[0x1344 - 0x114C];
    int blocked;
    char pad4[0x15E0 - 0x1348];
    unsigned until;
    char pad5[0x15FD - 0x15E4];
    bool waiting;
    bool check();
    bool ready();
};

// FUNCTION: 00694b10
bool Session::ready() {
    if (waiting && now().ticks > until)
        waiting = false;
    return !active || (check() && !waiting && !blocked && !pending);
}
