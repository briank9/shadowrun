// STATUS: MATCH
// FUNCTION: 0063ce50
struct Other { char pad_0[0x25c]; int g; };
struct X {
    char pad_0[8];
    Other* o;
    char pad_c[0x24];
    int f;
    void Set(int v);
};
void X::Set(int v) {
    f = v;
    o->g = v;
}
