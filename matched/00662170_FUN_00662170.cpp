// STATUS: MATCH
// DOES: [Network] Creates an empty record of 200 results; the 64-bit number of each is unset.
// FUNCTION: 00662170
struct T662170 {
    unsigned char a;
    unsigned char b;
    char pad[14];
    struct E {
        int k;
        unsigned v;
        int x;
        int y;
    } e[0xc8];
    T662170* Reset();
};
T662170* T662170::Reset() {
    a = 0;
    b = 0;
    E* p = e;
    int i = 0xc7;
    unsigned m = 0x80000000;
    do { p->k = 0; p->v = m; ++p; } while (--i >= 0);
    return this;
}
