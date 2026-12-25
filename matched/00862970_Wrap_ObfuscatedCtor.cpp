// STATUS: MATCH
// DOES: [Core] Passes the call on to the part at offset 8 of the object.
// FLAGS: /O2 /Gy /EHsc
struct Inner_00862970 {
    void target();
};

struct Outer_00862970 {
    char pad[0x8];
    Inner_00862970 inner;
    void run();
};

// FUNCTION: 00862970
void Outer_00862970::run() {
    inner.target();
}
