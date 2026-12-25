// STATUS: MATCH
// DOES: [Core] Fills a range of bits with one value; only passes on the call.
// FLAGS: /O2 /Gy
struct P2 {
    int x, y;
    P2(int a, int b) : x(a), y(b) {}
    P2(const P2& o) : x(o.x), y(o.y) {}
};
void __cdecl Fn_591e70(P2 a, P2 b, int c);
// FUNCTION: 00592280
void __cdecl Wrap_592280(int a1, int a2, int a3, int a4, int a5) {
    Fn_591e70(P2(a1, a2), P2(a3, a4), a5);
}
