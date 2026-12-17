// STATUS: MATCH
struct Pair42 { int a; int b; };
struct Tbl42 {
    char pad_0[0x38];
    Pair42 items[1];
    void Get(Pair42* out, int idx);
};
// FUNCTION: 0042a0f0
void Tbl42::Get(Pair42* out, int idx) {
    Pair42* o = out ? out : out; Pair42 v = items[idx]; o->a = v.a; o->b = v.b;
}
