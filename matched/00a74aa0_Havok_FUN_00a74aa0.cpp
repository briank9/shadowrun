// STATUS: MATCH (gen_clusters: F21)
// DOES: [Physics] Constructor of the swapped form of a hkBvTreeStreamAgent: the same agent with the two bodies exchanged.
// NAME: hkSymmetricAgentLinearCast_hkBvTreeStreamAgent_ctor_00a74aa0
// Havok derived ctor: base ctor out of line called with the first two arguments swapped, then the vptr.
struct B { B(int a, int b, int c, int d); virtual ~B(); };
struct D : B { D(int a, int b, int c, int d); };

// FUNCTION: 00a74aa0
D::D(int a, int b, int c, int d) : B(b, a, c, d) {}
