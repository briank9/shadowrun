// STATUS: MATCH (gen_clusters: F33)
// `bool b; Check(&b); if (!b) G(a);` - the bool out-param lives in the pushed-ecx slot.
struct X { void Check(bool* b); void G(int a); void F(int a); };

// FUNCTION: 006901c0
void X::F(int a) { bool b; Check(&b); if (!b) G(a); }
