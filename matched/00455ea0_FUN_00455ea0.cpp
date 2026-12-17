// STATUS: MATCH
struct S_00455ea0 {
    int a, b, c, d;
    int e;
    // FUNCTION: 00455ea0
    S_00455ea0* FUN_00455ea0(const S_00455ea0* src);
};
S_00455ea0* S_00455ea0::FUN_00455ea0(const S_00455ea0* src) {
    a = 0; b = 0; c = 0; d = 0;
    e = src->e;
    return this;
}
