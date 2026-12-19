// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Inner_00679b30 {
    void target();
};

struct Outer_00679b30 {
    char pad[0x18];
    Inner_00679b30 inner;
    void run();
};

// FUNCTION: 00679b30
void Outer_00679b30::run() {
    inner.target();
}
