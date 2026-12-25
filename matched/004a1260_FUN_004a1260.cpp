// STATUS: MATCH (gen_clusters: G41)
// NAME: Anim::AnimTransHolderState::AnimTransHolderState
// DOES: [Animation] Creates the state that plays the change between two animations; its time is 0.2 seconds.
// derived ctor `D(int x) : B(x) { f = 0.20000000298023224f; }`, polymorphic base out of line (vptr at +0), float at +0x3c.
struct B { int pad[14]; virtual void v0(); B(int x); };
struct D : B { float f; D(int x); };

// FUNCTION: 004a1260
D::D(int x) : B(x) { f = 0.20000000298023224f; }
