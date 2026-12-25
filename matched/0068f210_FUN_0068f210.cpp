// STATUS: MATCH (gen_clusters: G39)
// NAME: PCNetwork::PartyDestinationResponseMessage::PartyDestinationResponseMessage
// DOES: [Network] Creates a message about whether a party can go to a match, with the result 6.
// derived ctor D(a, b) : B(a, b) with an inline polymorphic base (x(a), y(b), z(0); its vptr store is dead),
// then the derived vptr and w = imm.
struct B { virtual void f(); int x, y, z; B(int a, int b) : x(a), y(b), z(0) {} };
struct D : B { int w; D(int a, int b); virtual void f(); };

// FUNCTION: 0068f210
D::D(int a, int b) : B(a, b) { w = 0x6; }
