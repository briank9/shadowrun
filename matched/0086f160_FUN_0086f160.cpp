// STATUS: MATCH (gen_clusters: I01)
// NAME: sr::Hearing::Hearing
// DOES: [Core] Creates an object of the class sr::Hearing: runs the constructor of sr::Tech and sets the start value at offset 0x48.
// derived ctor `D(int a) : B(a) { f = 0; }`: base ctor out of line, then the vptr and one byte member.
struct B { virtual ~B(); B(int a); };
struct D : B { char pad[0x44]; char f; D(int a); virtual ~D(); };

// FUNCTION: 0086f160
D::D(int a) : B(a) { f = 0; }
