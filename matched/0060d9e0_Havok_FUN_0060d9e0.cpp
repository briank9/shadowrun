// STATUS: MATCH
// NAME: Havok::RayCasterAllHits::RayCasterAllHits
// DOES: [Physics] Creates a ray test that collects all hits.
// FLAGS: /O2 /Gy
struct Base { Base(int a, int b, int c, int d); virtual ~Base(); char pad[0x4c]; };
struct Coll { Coll(); virtual void v0(); char pad[0x31c]; };
struct Member : Coll { void* m_owner; virtual void v0(); Member(void* o) : m_owner(o) {} };
struct Derived : Base { Member m_mem; virtual ~Derived(); Derived(int a, int b, int c, int d); };
// FUNCTION: 0060d9e0
Derived::Derived(int a, int b, int c, int d) : Base(a, b, c, d), m_mem(this) {}
