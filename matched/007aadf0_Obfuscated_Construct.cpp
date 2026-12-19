// STATUS: MATCH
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
