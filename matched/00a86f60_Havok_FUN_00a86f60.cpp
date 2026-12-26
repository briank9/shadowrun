// STATUS: MATCH (gen_clusters: F21)
// DOES: [Physics] Constructor of the swapped form of a hkConvexListAgent: the same agent with the two bodies exchanged.
// NAME: hkSymmetricAgentLinearCast_hkConvexListAgent_ctor_00a86f60
// Havok derived ctor: base ctor out of line called with the first two arguments swapped, then the vptr.
struct B { B(int a, int b, int c, int d); virtual ~B(); };
struct D : B { D(int a, int b, int c, int d); };

// FUNCTION: 00a86f60
D::D(int a, int b, int c, int d) : B(b, a, c, d) {}
