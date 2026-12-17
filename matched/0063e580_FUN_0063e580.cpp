// STATUS: MATCH (automatch: twin of 004afad0)
// ported from 0062fd10/004eaf00 pattern (sister 00447b30 Equals as inline helper, caller: if (!Eq(o)) return 1;)
struct Pair {
    int a;
    int b;
    int NotEqual(const Pair* o) const;
    int Eq(const Pair* o) const { if (a == o->a && b == o->b) return 1; return 0; }
};

// FUNCTION: 0063e580
int Pair::NotEqual(const Pair* o) const {
    if (!Eq(o)) return 1;
    return 0;
}
