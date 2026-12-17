// STATUS: MATCH
// FUNCTION: 0047f390
struct Gate {
    int* p0;
    char pad_4[0x50 - 4];
    unsigned m50;
    bool b54;
    bool Fn(unsigned arg);
};
bool Gate::Fn(unsigned arg) {
    bool r = false;
    if (b54 && p0 != 0) {
        unsigned x = m50;
        if (x < 0x80000) r = (0x7ffff - x) > arg;
    }
    return r;
}
