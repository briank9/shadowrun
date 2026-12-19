// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Inner_00a4c040 {
    void target();
};

struct Outer_00a4c040 {
    char pad[0x8];
    Inner_00a4c040 inner;
    void run();
};

// FUNCTION: 00a4c040
void Outer_00a4c040::run() {
    inner.target();
}
