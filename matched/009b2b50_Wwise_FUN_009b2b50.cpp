// STATUS: MATCH (gen_clusters: I25)
// dtor of `D : B1, B2` (B2 polymorphic at +0x1c with an implicit dtor): both vptr stores, then the tail jmp
// into B1's out-of-line dtor.
struct B1 { virtual ~B1(); char pad[0x18]; };
struct B2 { virtual void f(); };
struct D : B1, B2 { virtual ~D(); };

// FUNCTION: 009b2b50
D::~D() {}
