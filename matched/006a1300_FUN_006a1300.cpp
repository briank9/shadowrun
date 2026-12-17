// STATUS: MATCH (gen_clusters: G12)
// dynamic_cast<D*>(m_p)->M() - __RTDynamicCast(p, 0, &B_RTTI, &D_RTTI, 0) then a tail jmp into the member.
struct B { virtual ~B(); };
struct D : B { void M(); };
struct X { char pad_0[0x30]; B* m_p; void F(); };                // m_p at +0x30

// FUNCTION: 006a1300
void X::F() { dynamic_cast<D*>(m_p)->M(); }
