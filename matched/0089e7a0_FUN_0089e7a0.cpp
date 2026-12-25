// STATUS: MATCH (gen_clusters: I01)
// NAME: sr::srPlayerAI::srPlayerAI
// DOES: [AI] Creates an object of the class sr::srPlayerAI: runs the constructor of sr::srAI and sets the start value at offset 0x4a8.
// derived ctor `D(int a) : B(a) { f = 0; }`: base ctor out of line, then the vptr and one byte member.
struct B { virtual ~B(); B(int a); };
struct D : B { char pad[0x4a4]; char f; D(int a); virtual ~D(); };

// FUNCTION: 0089e7a0
D::D(int a) : B(a) { f = 0; }
