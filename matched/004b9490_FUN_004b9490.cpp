// STATUS: MATCH
// DOES: [Memory] Creates a pool of blocks of 32 bytes.
struct Obj {
    void Sub(int, int, int);
    Obj* Fn(int a, int b);
};
// FUNCTION: 004b9490
Obj* Obj::Fn(int a, int b) { Sub(0x20, a, b); return this; }
