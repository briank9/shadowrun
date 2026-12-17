// STATUS: MATCH (gen_clusters: H51)
// thiscall -> stdcall forwarder with the handle member: return G(h, a, b).
int __stdcall G(int h, int a, int b);
struct X { int h; int F(int a, int b); };

// FUNCTION: 0042d870
int X::F(int a, int b) { return G(h, a, b); }
