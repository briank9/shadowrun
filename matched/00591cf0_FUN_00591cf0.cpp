// STATUS: MATCH (8-byte struct with ctor returned by value (hidden return pointer))
// DOES: [Shared] Copies the 32-bit value at offset 8 of the object to offset 0 of the result object and sets the 32-bit value at offset 4 of the result object to zero and returns it.
struct PP { int a; int b; PP(int x, int y) : a(x), b(y) {} };
struct QQ {
    char pad_0[8];
    int f_8;
    PP FUN_00591cf0() const;
};
// FUNCTION: 00591cf0
PP QQ::FUN_00591cf0() const {
    return PP(f_8, 0);
}
