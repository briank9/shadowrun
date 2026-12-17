// STATUS: MATCH (8-byte struct with ctor returned by value (hidden return pointer))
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
