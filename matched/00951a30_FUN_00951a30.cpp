// STATUS: MATCH (gen_clusters: F33)
// DOES: [Network] Reads an optional value from a network message: reads one bit and reads the value only when the bit is not set.
// `bool b; Check(&b); if (!b) G(a);` - the bool out-param lives in the pushed-ecx slot.
struct X { void Check(bool* b); void G(int a); void F(int a); };

// FUNCTION: 00951a30
void X::F(int a) { bool b; Check(&b); if (!b) G(a); }
