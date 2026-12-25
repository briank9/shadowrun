// STATUS: MATCH (gen_clusters: G38)
// DOES: [Economy] Gives money to a player: passes its arguments on to the function that does the work and adds zero as the third one.
// thiscall forwarder (ecx passes through) inserting a 0: return G(a, b, 0, c, d, e, f, g).
struct X { int G(int a, int b, int z, int c, int d, int e, int f, int g);
           int F(int a, int b, int c, int d, int e, int f, int g); };

// FUNCTION: 007568d0
int X::F(int a, int b, int c, int d, int e, int f, int g) { return G(a, b, 0, c, d, e, f, g); }
