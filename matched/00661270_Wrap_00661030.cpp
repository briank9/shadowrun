// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Inner_00661270 {
    void target();
};

struct Outer_00661270 {
    char pad[0x8];
    Inner_00661270 inner;
    void run();
};

// FUNCTION: 00661270
void Outer_00661270::run() {
    inner.target();
}
