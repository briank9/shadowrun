// STATUS: MATCH
// DOES: [Containers] Removes the first entry of a ring queue; the start index begins again at its end.
struct Q {
    char pad[8];
    unsigned cap;   // +0x8
    unsigned idx;   // +0xc
    unsigned count; // +0x10
    void Step();
};
// FUNCTION: 00456cb0
void Q::Step() {
    unsigned n = count;
    if (n != 0) {
        ++idx;
        if (cap <= idx) idx = 0;
        if (--count == 0) idx = 0;
    }
}
