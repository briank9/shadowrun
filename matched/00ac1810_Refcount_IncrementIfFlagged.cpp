// STATUS: MATCH
// FUNCTION: 00ac1810
struct Refcount {
    char pad_0[4];
    short flag;
    short count;
    void IncrementIfFlagged();
};

void Refcount::IncrementIfFlagged() {
    if (flag != 0) count = count + 1;
}
