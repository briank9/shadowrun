// STATUS: MATCH (gen_clusters: I01)
// NAME: sr::Condition_Device::Condition_Device
// DOES: [Game logic] Creates an object of the class sr::Condition_Device: runs the constructor of gaia::Condition and sets the start value at offset 0x68.
// derived ctor `D(int a) : B(a) { f = 0; }`: base ctor out of line, then the vptr and one byte member.
struct B { virtual ~B(); B(int a); };
struct D : B { char pad[0x64]; char f; D(int a); virtual ~D(); };

// FUNCTION: 0089a970
D::D(int a) : B(a) { f = 0; }
