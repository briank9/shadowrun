// STATUS: MATCH
// guarded tail call: if (!a80 && a7c && !b88) { a7c = 0; c78->Go(); }
struct Child { void Go(); };
struct S {
    char pad_0[0x78];
    Child* c78;
    int a7c;
    int a80;
    char pad_84[4];
    unsigned char b88;
    void F();
};
// FUNCTION: 00aab750
void S::F() {
    if (a80 != 0) return;
    if (a7c == 0) return;
    if (b88 != 0) return;
    a7c = 0;
    c78->Go();
}
