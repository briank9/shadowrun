// STATUS: MATCH
// FUNCTION: 00b741cc
struct X {
    char pad_0[0xc];
    int v;
    char pad_10[0x84 - 0x10];
    int flags;
    int Set(int nv);
};
int X::Set(int nv) {
    flags |= 1;
    v = nv;
    return 0;
}
