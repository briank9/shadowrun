// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Inner_0064dea0 {
    void target();
};

struct Outer_0064dea0 {
    char pad[0x20];
    Inner_0064dea0 inner;
    void run();
};

// FUNCTION: 0064dea0
void Outer_0064dea0::run() {
    inner.target();
}
