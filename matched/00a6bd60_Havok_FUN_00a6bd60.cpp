// STATUS: MATCH
// DOES: [Havok] Constructor of a bounding volume tree shape (type 0x19) with a collection and a tree: stores both and adds a reference to each.
// FLAGS: /O2 /Gy
struct Ref { int m_0; unsigned short m_memSizeAndFlags; unsigned short m_refCount; void addReference() const { if (m_memSizeAndFlags != 0) ((Ref*)this)->m_refCount++; } };
struct Shape { virtual void v0(); unsigned short m_memSizeAndFlags; unsigned short m_refCount; int m_8; int m_c; Shape(int t) : m_refCount(1), m_8(0), m_c(t) {} };
struct BvTree : Shape { const Ref* m_a; BvTree(int t, const Ref* a) : Shape(t), m_a(a) {} };
struct __declspec(novtable) Base2 { virtual void v1() = 0; };
struct Derived : BvTree, Base2 { const Ref* m_b; Derived(const Ref* a, const Ref* b); virtual void v0(); virtual void v1(); };
// FUNCTION: 00a6bd60
Derived::Derived(const Ref* a, const Ref* b) : BvTree(0x19, a) { m_b = b; b->addReference(); m_a->addReference(); }
