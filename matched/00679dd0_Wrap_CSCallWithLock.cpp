// STATUS: MATCH
// DOES: [Core] Passes the call on to the part at offset 0x18 of the object.
// FLAGS: /O2 /Gy /EHsc
struct Inner_00679dd0 {
    void target();
};

struct Outer_00679dd0 {
    char pad[0x18];
    Inner_00679dd0 inner;
    void run();
};

// FUNCTION: 00679dd0
void Outer_00679dd0::run() {
    inner.target();
}
