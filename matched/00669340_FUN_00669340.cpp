// STATUS: MATCH (bool return of !inline-bool-helper())
// DOES: [Network] Returns whether the 64-bit number at offset 0x30 is set.
struct S {
    char pad[0x30];
    int a;
    int b;
    bool IsMin() { return a == 0 && b == (int)0x80000000; }
    bool F();
};
// FUNCTION: 00669340
bool S::F() {
    return !IsMin();
}
