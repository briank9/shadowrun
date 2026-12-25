// STATUS: MATCH (automatch: twin of 00ac1810)
// DOES: [Core] Counts one more user of the object at offset 6, unless its size at offset 4 is zero.
// FUNCTION: 00609980
struct Refcount {
    char pad_0[4];
    short flag;
    short count;
    void IncrementIfFlagged();
};

void Refcount::IncrementIfFlagged() {
    if (flag != 0) count = count + 1;
}
