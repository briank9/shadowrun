// STATUS: MATCH
// DOES: [Containers] Moves an iterator over a list of bits one bit on.
// thiscall: bump a 0..31 unsigned counter at +4; at 31 advance the base at +0 by 4 and reset the counter.
struct Cnt438 {
    int base;
    unsigned idx;
    void Next();
};

// FUNCTION: 00438b70
void Cnt438::Next() {
    if (idx < 0x1f) {
        idx = idx + 1;
    } else {
        base = base + 4;
        idx = 0;
    }
}
