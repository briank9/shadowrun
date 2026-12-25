// STATUS: MATCH (gen_clusters: H51)
// DOES: [Menus] Passes the handle at the start of the object and two arguments to a function of the menu system and returns its result.
// thiscall -> stdcall forwarder with the handle member: return G(h, a, b).
int __stdcall G(int h, int a, int b);
struct X { int h; int F(int a, int b); };

// FUNCTION: 00427540
int X::F(int a, int b) { return G(h, a, b); }
