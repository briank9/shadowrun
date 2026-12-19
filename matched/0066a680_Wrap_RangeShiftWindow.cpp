// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Inner_0066a680 {
    void target();
};

struct Outer_0066a680 {
    char pad[0x48];
    Inner_0066a680 inner;
    void run();
};

// FUNCTION: 0066a680
void Outer_0066a680::run() {
    inner.target();
}
