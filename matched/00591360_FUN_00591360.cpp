// STATUS: MATCH
struct S_00591360 {
    int base;
    unsigned idx;
    // FUNCTION: 00591360
    S_00591360* FUN_00591360();
};
S_00591360* S_00591360::FUN_00591360() {
    if (idx < 0x1f) { idx = idx + 1; return this; }
    base += 4; idx = 0; return this;
}
