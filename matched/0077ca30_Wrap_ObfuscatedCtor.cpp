// STATUS: MATCH
// DOES: [Core] Passes the call on to the part at offset 8 of the object.
// FLAGS: /O2 /Gy /EHsc
struct Inner_0077ca30 {
    void target();
};

struct Outer_0077ca30 {
    char pad[0x8];
    Inner_0077ca30 inner;
    void run();
};

// FUNCTION: 0077ca30
void Outer_0077ca30::run() {
    inner.target();
}
