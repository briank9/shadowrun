// STATUS: MATCH
// DOES: [Core] Passes the call on to the part at offset 8 of the object.
// FLAGS: /O2 /Gy /EHsc
struct Inner_007aadf0 {
    void target();
};

struct Outer_007aadf0 {
    char pad[0x8];
    Inner_007aadf0 inner;
    void run();
};

// FUNCTION: 007aadf0
void Outer_007aadf0::run() {
    inner.target();
}
