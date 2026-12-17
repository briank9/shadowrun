// STATUS: MATCH (gen_clusters: I01)
// derived ctor `D(int a) : B(a) { f = 0; }`: base ctor out of line, then the vptr and one byte member.
struct B { virtual ~B(); B(int a); };
struct D : B { char pad[0x54]; char f; D(int a); virtual ~D(); };

// FUNCTION: 005ab9e0
D::D(int a) : B(a) { f = 0; }
