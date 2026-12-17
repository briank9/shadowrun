// STATUS: MATCH
struct Mid {
    char pad0[0x1c4];
    unsigned cnt1c4;
};
struct Top {
    char pad0[0xe00];
    Mid* mid;
    unsigned Dec();
};

// FUNCTION: 0063d730
unsigned Top::Dec() {
    unsigned r = mid->cnt1c4;
    if (r > 0) {
        r = r - 1;
    }
    return r;
}
