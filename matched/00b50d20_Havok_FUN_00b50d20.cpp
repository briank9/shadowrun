// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Tells whether two sets of layout rules (four bytes) are equal.
// NAME: hkLayoutRules_equal
struct RetBool { bool v; };
struct Quad4 {
    char b[4];
    RetBool Eq(const Quad4* o);
};
// FUNCTION: 00b50d20
RetBool Quad4::Eq(const Quad4* o) {
    bool r;
    if (b[0] != o->b[0] || b[1] != o->b[1] || b[2] != o->b[2] || b[3] != o->b[3]) r = false; else r = true;
    RetBool ret;
    ret.v = r;
    return ret;
}
