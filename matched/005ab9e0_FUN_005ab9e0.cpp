// STATUS: MATCH (gen_clusters: I01)
// NAME: gaia::Action_Trigger::Action_Trigger
// DOES: [Game logic] Creates an object of the class gaia::Action_Trigger: runs the constructor of gaia::Action and sets the start value at offset 0x58.
// derived ctor `D(int a) : B(a) { f = 0; }`: base ctor out of line, then the vptr and one byte member.
struct B { virtual ~B(); B(int a); };
struct D : B { char pad[0x54]; char f; D(int a); virtual ~D(); };

// FUNCTION: 005ab9e0
D::D(int a) : B(a) { f = 0; }
