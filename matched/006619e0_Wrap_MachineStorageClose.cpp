// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Inner_006619e0 {
    void target();
};

struct Outer_006619e0 {
    char pad[0x8];
    Inner_006619e0 inner;
    void run();
};

// FUNCTION: 006619e0
void Outer_006619e0::run() {
    inner.target();
}
