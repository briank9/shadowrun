// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the object (offset 0x30) to the result object and returns it.
struct Pair { int a, b; Pair(int x, int y) : a(x), b(y) {} };
struct S {
    char pad_0[0x30];
    int f_30;
    int f_34;
    Pair FUN_0074ba00();
};
// FUNCTION: 0074ba00
Pair S::FUN_0074ba00() { return Pair(f_30, f_34); }
