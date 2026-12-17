// STATUS: MATCH
struct Pair8a27c { unsigned x; unsigned y; };
struct Src8a27c {
    char pad_0[0xcc];
    unsigned a_cc;
    unsigned a_d0;
    int Copy(Pair8a27c* out);
};
// FUNCTION: 00b8a27c
int Src8a27c::Copy(Pair8a27c* out) {
    out->x = a_cc;
    out->y = a_d0;
    return 0;
}
