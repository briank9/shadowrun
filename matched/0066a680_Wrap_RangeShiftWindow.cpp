// STATUS: MATCH
// DOES: [Network] Calls a function that moves the start of a message on by 2 bytes and makes its length 2 smaller.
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
