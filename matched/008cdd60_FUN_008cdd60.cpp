// STATUS: MATCH (gen_clusters: I01)
// NAME: sr::Device::Device
// DOES: [Core] Creates an object of the class sr::Device: runs the constructor of sr::Object and sets the start value at offset 0x3b0.
// derived ctor `D(int a) : B(a) { f = 0; }`: base ctor out of line, then the vptr and one byte member.
struct B { virtual ~B(); B(int a); };
struct D : B { char pad[0x3ac]; char f; D(int a); virtual ~D(); };

// FUNCTION: 008cdd60
D::D(int a) : B(a) { f = 0; }
