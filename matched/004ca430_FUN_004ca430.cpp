// STATUS: MATCH (gen_clusters: F18)
// NAME: Adept::ReceiverMessage::ReceiverMessage
// DOES: [App] Creates an object of the class Adept::ReceiverMessage: stores the given value at offset 4 of the object, stores the given values at offsets 8 and 0xc of the object.
// derived ctor over an inline base setting a, b, c (+4/+8/+0xc); only the derived vptr store survives.
struct B { virtual ~B(); int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {} };
struct D : B { D(int x, int y, int z); virtual ~D(); };

// FUNCTION: 004ca430
D::D(int x, int y, int z) : B(x, y, z) {}
