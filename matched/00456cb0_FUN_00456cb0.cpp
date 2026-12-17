// STATUS: 97.6% partial, see log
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
        n = n - (unsigned)(-1);
        count = n;
        if (n == 0) idx = 0;
    }
}
