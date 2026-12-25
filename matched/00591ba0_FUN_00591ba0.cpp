// STATUS: MATCH
// DOES: [Containers] Moves an iterator over single bits one bit forward, to the first bit of the next 32-bit value where needed.
struct S_00591ba0 {
    int base;
    unsigned idx;
    // FUNCTION: 00591ba0
    S_00591ba0* FUN_00591ba0();
};
S_00591ba0* S_00591ba0::FUN_00591ba0() {
    if (idx < 0x1f) { idx = idx + 1; return this; }
    base += 4; idx = 0; return this;
}
