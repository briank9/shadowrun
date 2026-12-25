// STATUS: MATCH (gen_clusters: G12)
// DOES: [Network] Passes the argument on to the network object at offset 0x30 after a dynamic cast to its real class.
// dynamic_cast<D*>(m_p)->M() - __RTDynamicCast(p, 0, &B_RTTI, &D_RTTI, 0) then a tail jmp into the member.
struct B { virtual ~B(); };
struct D : B { void M(); };
struct X { char pad_0[0x30]; B* m_p; void F(); };                // m_p at +0x30

// FUNCTION: 0069e100
void X::F() { dynamic_cast<D*>(m_p)->M(); }
