// STATUS: MATCH (bool return of !inline-bool-helper())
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
